#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/FunctionId.h"
#include "unitysdk/System/Data/Tokens.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Data { class DataTable; }
namespace System::Data { class ExpressionNode; }
namespace System::Data { class OperatorInfo; }

#define SYSTEM_DATA_EXPRESSIONPARSER_BUILDEXPRESSION_OFFSET UNITYSDK_OFFSET(0x146C9A40)
#define SYSTEM_DATA_EXPRESSIONPARSER_CHECKTOKEN_OFFSET UNITYSDK_OFFSET(0x146C9100)
#define SYSTEM_DATA_EXPRESSIONPARSER_ISALPHANUMERIC_OFFSET UNITYSDK_OFFSET(0x146C97F0)
#define SYSTEM_DATA_EXPRESSIONPARSER_ISALPHA_OFFSET UNITYSDK_OFFSET(0x146CA060)
#define SYSTEM_DATA_EXPRESSIONPARSER_ISDIGIT_OFFSET UNITYSDK_OFFSET(0x146C9540)
#define SYSTEM_DATA_EXPRESSIONPARSER_ISWHITESPACE_OFFSET UNITYSDK_OFFSET(0x146C9A30)
#define SYSTEM_DATA_EXPRESSIONPARSER_LOADEXPRESSION_OFFSET UNITYSDK_OFFSET(0x14678710)
#define SYSTEM_DATA_EXPRESSIONPARSER_NODEPEEK_OFFSET UNITYSDK_OFFSET(0x146C99F0)
#define SYSTEM_DATA_EXPRESSIONPARSER_NODEPOP_OFFSET UNITYSDK_OFFSET(0x146C9890)
#define SYSTEM_DATA_EXPRESSIONPARSER_NODEPUSH_OFFSET UNITYSDK_OFFSET(0x146C9960)
#define SYSTEM_DATA_EXPRESSIONPARSER_PARSEAGGREGATEARGUMENT_OFFSET UNITYSDK_OFFSET(0x146C9CE0)
#define SYSTEM_DATA_EXPRESSIONPARSER_PARSE_OFFSET UNITYSDK_OFFSET(0x146788B0)
#define SYSTEM_DATA_EXPRESSIONPARSER_SCANBINARYCONSTANT_OFFSET UNITYSDK_OFFSET(0x146C9530)
#define SYSTEM_DATA_EXPRESSIONPARSER_SCANDATE_OFFSET UNITYSDK_OFFSET(0x146C9070)
#define SYSTEM_DATA_EXPRESSIONPARSER_SCANNAME_1_OFFSET UNITYSDK_OFFSET(0x146C9820)
#define SYSTEM_DATA_EXPRESSIONPARSER_SCANNAME_OFFSET UNITYSDK_OFFSET(0x146C91F0)
#define SYSTEM_DATA_EXPRESSIONPARSER_SCANNUMERIC_OFFSET UNITYSDK_OFFSET(0x146C93C0)
#define SYSTEM_DATA_EXPRESSIONPARSER_SCANRESERVED_OFFSET UNITYSDK_OFFSET(0x146C9550)
#define SYSTEM_DATA_EXPRESSIONPARSER_SCANSTRING_OFFSET UNITYSDK_OFFSET(0x146C9130)
#define SYSTEM_DATA_EXPRESSIONPARSER_SCANTOKEN_OFFSET UNITYSDK_OFFSET(0x146C9C80)
#define SYSTEM_DATA_EXPRESSIONPARSER_SCANWHITE_OFFSET UNITYSDK_OFFSET(0x146C9000)
#define SYSTEM_DATA_EXPRESSIONPARSER_SCAN_OFFSET UNITYSDK_OFFSET(0x146C8A90)
#define SYSTEM_DATA_EXPRESSIONPARSER_STARTSCAN_OFFSET UNITYSDK_OFFSET(0x146C98D0)
#define SYSTEM_DATA_EXPRESSIONPARSER__CCTOR_OFFSET UNITYSDK_OFFSET(0x146CA080)
#define SYSTEM_DATA_EXPRESSIONPARSER__CTOR_OFFSET UNITYSDK_OFFSET(0x14678690)

namespace System::Data
{
	inline static constexpr unsigned int ExpressionParser_TypeDefinitionIndex = 53932;

	class ExpressionParser : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Object*>** StaticGet_s_reservedwords()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ExpressionParser_TypeDefinitionIndex)->GetStaticField(0x25BB8, 2);
		}
		::System::Data::ExpressionNode* _expression; // 0x10
		::Il2CppArray<::System::Char>* _text; // 0x18
		::Il2CppArray<::System::Data::ExpressionNode*>* _nodeStack; // 0x20
		::System::Data::DataTable* _table; // 0x28
		::Il2CppArray<::System::Data::OperatorInfo*>* _ops; // 0x30
		::System::Char _escape; // 0x38
		::System::Char _exponentL; // 0x3A
		::System::Char _decimalSeparator; // 0x3C
		::System::Char _listSeparator; // 0x3E
		::System::Char _exponentU; // 0x40
		::System::Byte _padding0[0x2];
		::System::Data::Tokens _token; // 0x44
		::System::Int32 _op; // 0x48
		::System::Int32 _topNode; // 0x4C
		::System::Int32 _start; // 0x50
		::System::Int32 _topOperator; // 0x54
		::System::Int32 _prevOperand; // 0x58
		::System::Int32 _pos; // 0x5C

		::System::Void _ctor(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER__CTOR_OFFSET))(this, BD91A5D348640D30);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER__CCTOR_OFFSET))();
		}

		::System::Data::Tokens Scan()
		{
			return ((::System::Data::Tokens(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_SCAN_OFFSET))(this);
		}

		::System::Boolean IsDigit(::System::Char FB8C9B6D1B255601)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_ISDIGIT_OFFSET))(this, FB8C9B6D1B255601);
		}

		::System::Void ScanName(::System::Char F30358EDF4C6F76B, ::System::Char E7E93674C8262B95, ::System::String* ABD16DA2DB470797)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char, ::System::Char, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_SCANNAME_OFFSET))(this, F30358EDF4C6F76B, E7E93674C8262B95, ABD16DA2DB470797);
		}

		::System::Data::ExpressionNode* NodePop()
		{
			return ((::System::Data::ExpressionNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_NODEPOP_OFFSET))(this);
		}

		::System::Void StartScan()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_STARTSCAN_OFFSET))(this);
		}

		::System::Void ScanString(::System::Char BF44E870897A280F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_SCANSTRING_OFFSET))(this, BF44E870897A280F);
		}

		::System::Void NodePush(::System::Data::ExpressionNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::ExpressionNode*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_NODEPUSH_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void ScanNumeric()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_SCANNUMERIC_OFFSET))(this);
		}

		::System::Void ScanName_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_SCANNAME_1_OFFSET))(this);
		}

		::System::Data::ExpressionNode* NodePeek()
		{
			return ((::System::Data::ExpressionNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_NODEPEEK_OFFSET))(this);
		}

		::System::Void ScanBinaryConstant()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_SCANBINARYCONSTANT_OFFSET))(this);
		}

		::System::Void ScanDate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_SCANDATE_OFFSET))(this);
		}

		::System::Boolean IsWhiteSpace(::System::Char FB8C9B6D1B255601)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_ISWHITESPACE_OFFSET))(this, FB8C9B6D1B255601);
		}

		::System::Data::ExpressionNode* Parse()
		{
			return ((::System::Data::ExpressionNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_PARSE_OFFSET))(this);
		}

		::System::Void LoadExpression(::System::String* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_LOADEXPRESSION_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean IsAlpha(::System::Char FB8C9B6D1B255601)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_ISALPHA_OFFSET))(this, FB8C9B6D1B255601);
		}

		::System::Void CheckToken(::System::Data::Tokens A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::Tokens))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_CHECKTOKEN_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::Void ScanWhite()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_SCANWHITE_OFFSET))(this);
		}

		::System::Void BuildExpression(::System::Int32 A26FD0F08FCC27E3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_BUILDEXPRESSION_OFFSET))(this, A26FD0F08FCC27E3);
		}

		::System::Data::ExpressionNode* ParseAggregateArgument(::System::Data::FunctionId A17A79BB84D0FD3B)
		{
			return ((::System::Data::ExpressionNode*(*)(::PVOID, ::System::Data::FunctionId))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_PARSEAGGREGATEARGUMENT_OFFSET))(this, A17A79BB84D0FD3B);
		}

		::System::Boolean IsAlphaNumeric(::System::Char FB8C9B6D1B255601)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_ISALPHANUMERIC_OFFSET))(this, FB8C9B6D1B255601);
		}

		::System::Void ScanToken(::System::Data::Tokens A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::Tokens))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_SCANTOKEN_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::Void ScanReserved()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_EXPRESSIONPARSER_SCANRESERVED_OFFSET))(this);
		}
	};
}
