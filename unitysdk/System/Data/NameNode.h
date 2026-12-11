#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/DataRowVersion.h"
#include "unitysdk/System/Data/ExpressionNode.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataTable; }

#define SYSTEM_DATA_NAMENODE_BIND_OFFSET UNITYSDK_OFFSET(0x146AB1F0)
#define SYSTEM_DATA_NAMENODE_DEPENDSON_OFFSET UNITYSDK_OFFSET(0x146AB080)
#define SYSTEM_DATA_NAMENODE_EVAL_1_OFFSET UNITYSDK_OFFSET(0x146AB0D0)
#define SYSTEM_DATA_NAMENODE_EVAL_2_OFFSET UNITYSDK_OFFSET(0x146AB440)
#define SYSTEM_DATA_NAMENODE_EVAL_OFFSET UNITYSDK_OFFSET(0x146AACF0)
#define SYSTEM_DATA_NAMENODE_GET_ISSQLCOLUMN_OFFSET UNITYSDK_OFFSET(0x146AB060)
#define SYSTEM_DATA_NAMENODE_HASLOCALAGGREGATE_OFFSET UNITYSDK_OFFSET(0x146AB460)
#define SYSTEM_DATA_NAMENODE_HASREMOTEAGGREGATE_OFFSET UNITYSDK_OFFSET(0x146AB4A0)
#define SYSTEM_DATA_NAMENODE_ISCONSTANT_OFFSET UNITYSDK_OFFSET(0x146AACE0)
#define SYSTEM_DATA_NAMENODE_ISTABLECONSTANT_OFFSET UNITYSDK_OFFSET(0x146AB1B0)
#define SYSTEM_DATA_NAMENODE_OPTIMIZE_OFFSET UNITYSDK_OFFSET(0x146AB4E0)
#define SYSTEM_DATA_NAMENODE_PARSENAME_OFFSET UNITYSDK_OFFSET(0x146AAD50)
#define SYSTEM_DATA_NAMENODE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x146AB1A0)
#define SYSTEM_DATA_NAMENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x146AAD20)

namespace System::Data
{
	inline static constexpr unsigned int NameNode_TypeDefinitionIndex = 53915;

	class NameNode : public ::System::Data::ExpressionNode
	{
	public:
		::System::Data::DataColumn* _column; // 0x18
		::System::String* _name; // 0x20
		::System::Boolean _found; // 0x28

		::System::Void _ctor(::System::Data::DataTable* BD91A5D348640D30, ::Il2CppArray<::System::Char>* A2844BA7B3ADC246, ::System::Int32 BE821AEA28752116, ::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NAMENODE__CTOR_OFFSET))(this, BD91A5D348640D30, A2844BA7B3ADC246, BE821AEA28752116, AF78CCBDE604A425);
		}

		::System::Void _ctor_1(::System::Data::DataTable* BD91A5D348640D30, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NAMENODE__CTOR_1_OFFSET))(this, BD91A5D348640D30, E72BDBB74FF9E4A2);
		}

		::System::Boolean IsConstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NAMENODE_ISCONSTANT_OFFSET))(this);
		}

		::System::Object* Eval(::Il2CppArray<::System::Int32>* FF33832E00B3C1C8)
		{
			return ((::System::Object*(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NAMENODE_EVAL_OFFSET))(this, FF33832E00B3C1C8);
		}

		::System::Boolean get_IsSqlColumn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NAMENODE_GET_ISSQLCOLUMN_OFFSET))(this);
		}

		::System::Boolean DependsOn(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NAMENODE_DEPENDSON_OFFSET))(this, BADA50C22872E992);
		}

		::System::Object* Eval_1(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataRowVersion BA5D5CDA73A672EC)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataRowVersion))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NAMENODE_EVAL_1_OFFSET))(this, AE9AFA4C0B73C141, BA5D5CDA73A672EC);
		}

		static ::System::String* ParseName(::Il2CppArray<::System::Char>* A2844BA7B3ADC246, ::System::Int32 BE821AEA28752116, ::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NAMENODE_PARSENAME_OFFSET))(A2844BA7B3ADC246, BE821AEA28752116, AF78CCBDE604A425);
		}

		::System::Boolean IsTableConstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NAMENODE_ISTABLECONSTANT_OFFSET))(this);
		}

		::System::Void Bind(::System::Data::DataTable* BD91A5D348640D30, ::System::Collections::Generic::List_1<::System::Data::DataColumn*>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Collections::Generic::List_1<::System::Data::DataColumn*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NAMENODE_BIND_OFFSET))(this, BD91A5D348640D30, E35136D3F9C59332);
		}

		::System::Object* Eval_2()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NAMENODE_EVAL_2_OFFSET))(this);
		}

		::System::Boolean HasLocalAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NAMENODE_HASLOCALAGGREGATE_OFFSET))(this);
		}

		::System::Boolean HasRemoteAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NAMENODE_HASREMOTEAGGREGATE_OFFSET))(this);
		}

		::System::Data::ExpressionNode* Optimize()
		{
			return ((::System::Data::ExpressionNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NAMENODE_OPTIMIZE_OFFSET))(this);
		}
	};
}
