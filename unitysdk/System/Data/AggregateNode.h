#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/Aggregate.h"
#include "unitysdk/System/Data/AggregateType.h"
#include "unitysdk/System/Data/DataRowVersion.h"
#include "unitysdk/System/Data/ExpressionNode.h"
#include "unitysdk/System/Data/FunctionId.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataRelation; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataTable; }

#define SYSTEM_DATA_AGGREGATENODE_BIND_1_OFFSET UNITYSDK_OFFSET(0x146CBE10)
#define SYSTEM_DATA_AGGREGATENODE_BIND_OFFSET UNITYSDK_OFFSET(0x146C86F0)
#define SYSTEM_DATA_AGGREGATENODE_DEPENDSON_OFFSET UNITYSDK_OFFSET(0x146CBDB0)
#define SYSTEM_DATA_AGGREGATENODE_EVAL_1_OFFSET UNITYSDK_OFFSET(0x146CC0C0)
#define SYSTEM_DATA_AGGREGATENODE_EVAL_2_OFFSET UNITYSDK_OFFSET(0x146CC180)
#define SYSTEM_DATA_AGGREGATENODE_EVAL_OFFSET UNITYSDK_OFFSET(0x146CB8F0)
#define SYSTEM_DATA_AGGREGATENODE_HASLOCALAGGREGATE_OFFSET UNITYSDK_OFFSET(0x146CC0B0)
#define SYSTEM_DATA_AGGREGATENODE_HASREMOTEAGGREGATE_OFFSET UNITYSDK_OFFSET(0x146CBD80)
#define SYSTEM_DATA_AGGREGATENODE_ISCONSTANT_OFFSET UNITYSDK_OFFSET(0x146CBE00)
#define SYSTEM_DATA_AGGREGATENODE_ISTABLECONSTANT_OFFSET UNITYSDK_OFFSET(0x146CBD90)
#define SYSTEM_DATA_AGGREGATENODE_OPTIMIZE_OFFSET UNITYSDK_OFFSET(0x146CBDA0)
#define SYSTEM_DATA_AGGREGATENODE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x146CA380)
#define SYSTEM_DATA_AGGREGATENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x146CA360)

namespace System::Data
{
	inline static constexpr unsigned int AggregateNode_TypeDefinitionIndex = 53935;

	class AggregateNode : public ::System::Data::ExpressionNode
	{
	public:
		::System::Data::DataRelation* _relation; // 0x18
		::System::String* _columnName; // 0x20
		::System::String* _relationName; // 0x28
		::System::Data::DataTable* _childTable; // 0x30
		::System::Data::DataColumn* _column; // 0x38
		::System::Data::AggregateType _type; // 0x40
		::System::Boolean _local; // 0x44
		::System::Byte _padding0[0x3];
		::System::Data::Aggregate _aggregate; // 0x48

		::System::Void _ctor(::System::Data::DataTable* BD91A5D348640D30, ::System::Data::FunctionId F597E071F3D767DB, ::System::String* A94B1E78DB76E132)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Data::FunctionId, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AGGREGATENODE__CTOR_OFFSET))(this, BD91A5D348640D30, F597E071F3D767DB, A94B1E78DB76E132);
		}

		::System::Void _ctor_1(::System::Data::DataTable* BD91A5D348640D30, ::System::Data::FunctionId F597E071F3D767DB, ::System::String* A94B1E78DB76E132, ::System::Boolean EAD381797FE6FE6D, ::System::String* FE3F75751619F080)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Data::FunctionId, ::System::String*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AGGREGATENODE__CTOR_1_OFFSET))(this, BD91A5D348640D30, F597E071F3D767DB, A94B1E78DB76E132, EAD381797FE6FE6D, FE3F75751619F080);
		}

		::System::Object* Eval(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataRowVersion BA5D5CDA73A672EC)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataRowVersion))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AGGREGATENODE_EVAL_OFFSET))(this, AE9AFA4C0B73C141, BA5D5CDA73A672EC);
		}

		::System::Boolean HasRemoteAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AGGREGATENODE_HASREMOTEAGGREGATE_OFFSET))(this);
		}

		::System::Boolean IsTableConstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AGGREGATENODE_ISTABLECONSTANT_OFFSET))(this);
		}

		static ::System::Void Bind(::System::Data::DataRelation* E57AA2104BB0B90F, ::System::Collections::Generic::List_1<::System::Data::DataColumn*>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::System::Data::DataRelation*, ::System::Collections::Generic::List_1<::System::Data::DataColumn*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AGGREGATENODE_BIND_OFFSET))(E57AA2104BB0B90F, E35136D3F9C59332);
		}

		::System::Data::ExpressionNode* Optimize()
		{
			return ((::System::Data::ExpressionNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AGGREGATENODE_OPTIMIZE_OFFSET))(this);
		}

		::System::Boolean DependsOn(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AGGREGATENODE_DEPENDSON_OFFSET))(this, BADA50C22872E992);
		}

		::System::Boolean IsConstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AGGREGATENODE_ISCONSTANT_OFFSET))(this);
		}

		::System::Void Bind_1(::System::Data::DataTable* BD91A5D348640D30, ::System::Collections::Generic::List_1<::System::Data::DataColumn*>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Collections::Generic::List_1<::System::Data::DataColumn*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AGGREGATENODE_BIND_1_OFFSET))(this, BD91A5D348640D30, E35136D3F9C59332);
		}

		::System::Boolean HasLocalAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AGGREGATENODE_HASLOCALAGGREGATE_OFFSET))(this);
		}

		::System::Object* Eval_1(::Il2CppArray<::System::Int32>* FF33832E00B3C1C8)
		{
			return ((::System::Object*(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AGGREGATENODE_EVAL_1_OFFSET))(this, FF33832E00B3C1C8);
		}

		::System::Object* Eval_2()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AGGREGATENODE_EVAL_2_OFFSET))(this);
		}
	};
}
