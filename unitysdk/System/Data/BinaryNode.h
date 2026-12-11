#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/Common/StorageType.h"
#include "unitysdk/System/Data/BinaryNode_DataTypePrecedence.h"
#include "unitysdk/System/Data/DataRowVersion.h"
#include "unitysdk/System/Data/ExpressionNode.h"

namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataTable; }
namespace System::Globalization { class CompareInfo; }

#define SYSTEM_DATA_BINARYNODE_BINARYCOMPARE_1_OFFSET UNITYSDK_OFFSET(0x146C46C0)
#define SYSTEM_DATA_BINARYNODE_BINARYCOMPARE_OFFSET UNITYSDK_OFFSET(0x146C4A10)
#define SYSTEM_DATA_BINARYNODE_BIND_OFFSET UNITYSDK_OFFSET(0x146C49A0)
#define SYSTEM_DATA_BINARYNODE_DEPENDSON_OFFSET UNITYSDK_OFFSET(0x146C6CC0)
#define SYSTEM_DATA_BINARYNODE_EVALBINARYOP_OFFSET UNITYSDK_OFFSET(0x146B5F20)
#define SYSTEM_DATA_BINARYNODE_EVAL_1_OFFSET UNITYSDK_OFFSET(0x146C1FA0)
#define SYSTEM_DATA_BINARYNODE_EVAL_2_OFFSET UNITYSDK_OFFSET(0x146C4920)
#define SYSTEM_DATA_BINARYNODE_EVAL_3_OFFSET UNITYSDK_OFFSET(0x146C6D90)
#define SYSTEM_DATA_BINARYNODE_EVAL_OFFSET UNITYSDK_OFFSET(0x146B5EE0)
#define SYSTEM_DATA_BINARYNODE_GETPRECEDENCETYPE_OFFSET UNITYSDK_OFFSET(0x146C1B40)
#define SYSTEM_DATA_BINARYNODE_GETPRECEDENCE_OFFSET UNITYSDK_OFFSET(0x146C1B00)
#define SYSTEM_DATA_BINARYNODE_HASLOCALAGGREGATE_OFFSET UNITYSDK_OFFSET(0x146C6DD0)
#define SYSTEM_DATA_BINARYNODE_HASREMOTEAGGREGATE_OFFSET UNITYSDK_OFFSET(0x146C6E30)
#define SYSTEM_DATA_BINARYNODE_ISCONSTANT_OFFSET UNITYSDK_OFFSET(0x146C6D30)
#define SYSTEM_DATA_BINARYNODE_ISMIXEDSQL_OFFSET UNITYSDK_OFFSET(0x146C1F40)
#define SYSTEM_DATA_BINARYNODE_ISMIXED_OFFSET UNITYSDK_OFFSET(0x146C1B70)
#define SYSTEM_DATA_BINARYNODE_ISTABLECONSTANT_OFFSET UNITYSDK_OFFSET(0x146C4940)
#define SYSTEM_DATA_BINARYNODE_OPTIMIZE_OFFSET UNITYSDK_OFFSET(0x146C1BD0)
#define SYSTEM_DATA_BINARYNODE_RESULTSQLTYPE_OFFSET UNITYSDK_OFFSET(0x146C2000)
#define SYSTEM_DATA_BINARYNODE_RESULTTYPE_OFFSET UNITYSDK_OFFSET(0x146C1770)
#define SYSTEM_DATA_BINARYNODE_SETTYPEMISMATCHERROR_OFFSET UNITYSDK_OFFSET(0x146B5B60)
#define SYSTEM_DATA_BINARYNODE_SQLRESULTTYPE_OFFSET UNITYSDK_OFFSET(0x146B5EB0)
#define SYSTEM_DATA_BINARYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x146B5360)

namespace System::Data
{
	inline static constexpr unsigned int BinaryNode_TypeDefinitionIndex = 53926;

	class BinaryNode : public ::System::Data::ExpressionNode
	{
	public:
		::System::Data::ExpressionNode* _right; // 0x18
		::System::Data::ExpressionNode* _left; // 0x20
		::System::Int32 _op; // 0x28

		::System::Void _ctor(::System::Data::DataTable* BD91A5D348640D30, ::System::Int32 E6B49DF44A8CE329, ::System::Data::ExpressionNode* FCE701EDA934F910, ::System::Data::ExpressionNode* EE5C8537E55DE083)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Int32, ::System::Data::ExpressionNode*, ::System::Data::ExpressionNode*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE__CTOR_OFFSET))(this, BD91A5D348640D30, E6B49DF44A8CE329, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Int32 SqlResultType(::System::Int32 AD6E86BE342D3413)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_SQLRESULTTYPE_OFFSET))(this, AD6E86BE342D3413);
		}

		::System::Void SetTypeMismatchError(::System::Int32 E6B49DF44A8CE329, ::System::Type* FCE701EDA934F910, ::System::Type* EE5C8537E55DE083)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_SETTYPEMISMATCHERROR_OFFSET))(this, E6B49DF44A8CE329, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Object* Eval(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataRowVersion BA5D5CDA73A672EC)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataRowVersion))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_EVAL_OFFSET))(this, AE9AFA4C0B73C141, BA5D5CDA73A672EC);
		}

		::System::Data::Common::StorageType ResultType(::System::Data::Common::StorageType FCE701EDA934F910, ::System::Data::Common::StorageType EE5C8537E55DE083, ::System::Boolean ECF045EFB9A374D6, ::System::Boolean E433CFF6C0947DB3, ::System::Int32 E6B49DF44A8CE329)
		{
			return ((::System::Data::Common::StorageType(*)(::PVOID, ::System::Data::Common::StorageType, ::System::Data::Common::StorageType, ::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_RESULTTYPE_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083, ECF045EFB9A374D6, E433CFF6C0947DB3, E6B49DF44A8CE329);
		}

		::System::Data::ExpressionNode* Optimize()
		{
			return ((::System::Data::ExpressionNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_OPTIMIZE_OFFSET))(this);
		}

		::System::Boolean IsMixedSql(::System::Data::Common::StorageType FCE701EDA934F910, ::System::Data::Common::StorageType EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::Common::StorageType, ::System::Data::Common::StorageType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_ISMIXEDSQL_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}

		static ::System::Object* Eval_1(::System::Data::ExpressionNode* FCC90DA54CC7EB28, ::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataRowVersion BA5D5CDA73A672EC, ::Il2CppArray<::System::Int32>* FA1E72E623ACA5CE)
		{
			return ((::System::Object*(*)(::System::Data::ExpressionNode*, ::System::Data::DataRow*, ::System::Data::DataRowVersion, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_EVAL_1_OFFSET))(FCC90DA54CC7EB28, AE9AFA4C0B73C141, BA5D5CDA73A672EC, FA1E72E623ACA5CE);
		}

		::System::Object* EvalBinaryOp(::System::Int32 E6B49DF44A8CE329, ::System::Data::ExpressionNode* FCE701EDA934F910, ::System::Data::ExpressionNode* EE5C8537E55DE083, ::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataRowVersion BA5D5CDA73A672EC, ::Il2CppArray<::System::Int32>* FA1E72E623ACA5CE)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32, ::System::Data::ExpressionNode*, ::System::Data::ExpressionNode*, ::System::Data::DataRow*, ::System::Data::DataRowVersion, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_EVALBINARYOP_OFFSET))(this, E6B49DF44A8CE329, FCE701EDA934F910, EE5C8537E55DE083, AE9AFA4C0B73C141, BA5D5CDA73A672EC, FA1E72E623ACA5CE);
		}

		::System::Object* Eval_2()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_EVAL_2_OFFSET))(this);
		}

		::System::Boolean IsTableConstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_ISTABLECONSTANT_OFFSET))(this);
		}

		::System::Boolean IsMixed(::System::Data::Common::StorageType FCE701EDA934F910, ::System::Data::Common::StorageType EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::Common::StorageType, ::System::Data::Common::StorageType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_ISMIXED_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Void Bind(::System::Data::DataTable* BD91A5D348640D30, ::System::Collections::Generic::List_1<::System::Data::DataColumn*>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Collections::Generic::List_1<::System::Data::DataColumn*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_BIND_OFFSET))(this, BD91A5D348640D30, E35136D3F9C59332);
		}

		::System::Data::Common::StorageType ResultSqlType(::System::Data::Common::StorageType FCE701EDA934F910, ::System::Data::Common::StorageType EE5C8537E55DE083, ::System::Boolean ECF045EFB9A374D6, ::System::Boolean E433CFF6C0947DB3, ::System::Int32 E6B49DF44A8CE329)
		{
			return ((::System::Data::Common::StorageType(*)(::PVOID, ::System::Data::Common::StorageType, ::System::Data::Common::StorageType, ::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_RESULTSQLTYPE_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083, ECF045EFB9A374D6, E433CFF6C0947DB3, E6B49DF44A8CE329);
		}

		::System::Int32 BinaryCompare(::System::Object* F01186E0A240E1B3, ::System::Object* E536E013D822B1F7, ::System::Data::Common::StorageType E41959530325286E, ::System::Int32 E6B49DF44A8CE329, ::System::Globalization::CompareInfo* E874405B57CDAFD0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Data::Common::StorageType, ::System::Int32, ::System::Globalization::CompareInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_BINARYCOMPARE_OFFSET))(this, F01186E0A240E1B3, E536E013D822B1F7, E41959530325286E, E6B49DF44A8CE329, E874405B57CDAFD0);
		}

		::System::Data::BinaryNode_DataTypePrecedence GetPrecedence(::System::Data::Common::StorageType E2E37D84B5C9ACDE)
		{
			return ((::System::Data::BinaryNode_DataTypePrecedence(*)(::PVOID, ::System::Data::Common::StorageType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_GETPRECEDENCE_OFFSET))(this, E2E37D84B5C9ACDE);
		}

		::System::Boolean DependsOn(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_DEPENDSON_OFFSET))(this, BADA50C22872E992);
		}

		::System::Boolean IsConstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_ISCONSTANT_OFFSET))(this);
		}

		::System::Object* Eval_3(::Il2CppArray<::System::Int32>* FA1E72E623ACA5CE)
		{
			return ((::System::Object*(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_EVAL_3_OFFSET))(this, FA1E72E623ACA5CE);
		}

		::System::Boolean HasLocalAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_HASLOCALAGGREGATE_OFFSET))(this);
		}

		::System::Boolean HasRemoteAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_HASREMOTEAGGREGATE_OFFSET))(this);
		}

		::System::Int32 BinaryCompare_1(::System::Object* F01186E0A240E1B3, ::System::Object* E536E013D822B1F7, ::System::Data::Common::StorageType E41959530325286E, ::System::Int32 E6B49DF44A8CE329)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Data::Common::StorageType, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_BINARYCOMPARE_1_OFFSET))(this, F01186E0A240E1B3, E536E013D822B1F7, E41959530325286E, E6B49DF44A8CE329);
		}

		static ::System::Data::Common::StorageType GetPrecedenceType(::System::Data::BinaryNode_DataTypePrecedence A315CCB7B9A70099)
		{
			return ((::System::Data::Common::StorageType(*)(::System::Data::BinaryNode_DataTypePrecedence))((::PBYTE)hIl2Cpp + SYSTEM_DATA_BINARYNODE_GETPRECEDENCETYPE_OFFSET))(A315CCB7B9A70099);
		}
	};
}
