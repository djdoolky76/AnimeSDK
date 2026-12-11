#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/DataRowVersion.h"
#include "unitysdk/System/Data/ExpressionNode.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataRelation; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataTable; }

#define SYSTEM_DATA_LOOKUPNODE_BIND_OFFSET UNITYSDK_OFFSET(0x146C8480)
#define SYSTEM_DATA_LOOKUPNODE_DEPENDSON_OFFSET UNITYSDK_OFFSET(0x146C8A40)
#define SYSTEM_DATA_LOOKUPNODE_EVAL_1_OFFSET UNITYSDK_OFFSET(0x146C8450)
#define SYSTEM_DATA_LOOKUPNODE_EVAL_2_OFFSET UNITYSDK_OFFSET(0x146C8900)
#define SYSTEM_DATA_LOOKUPNODE_EVAL_OFFSET UNITYSDK_OFFSET(0x146C83F0)
#define SYSTEM_DATA_LOOKUPNODE_HASLOCALAGGREGATE_OFFSET UNITYSDK_OFFSET(0x146C8420)
#define SYSTEM_DATA_LOOKUPNODE_HASREMOTEAGGREGATE_OFFSET UNITYSDK_OFFSET(0x146C8430)
#define SYSTEM_DATA_LOOKUPNODE_ISCONSTANT_OFFSET UNITYSDK_OFFSET(0x146C8440)
#define SYSTEM_DATA_LOOKUPNODE_ISTABLECONSTANT_OFFSET UNITYSDK_OFFSET(0x146C88F0)
#define SYSTEM_DATA_LOOKUPNODE_OPTIMIZE_OFFSET UNITYSDK_OFFSET(0x146C8470)
#define SYSTEM_DATA_LOOKUPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x146C83E0)

namespace System::Data
{
	inline static constexpr unsigned int LookupNode_TypeDefinitionIndex = 53929;

	class LookupNode : public ::System::Data::ExpressionNode
	{
	public:
		::System::String* _relationName; // 0x18
		::System::Data::DataColumn* _column; // 0x20
		::System::Data::DataRelation* _relation; // 0x28
		::System::String* _columnName; // 0x30

		::System::Void _ctor(::System::Data::DataTable* BD91A5D348640D30, ::System::String* A94B1E78DB76E132, ::System::String* FE3F75751619F080)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_LOOKUPNODE__CTOR_OFFSET))(this, BD91A5D348640D30, A94B1E78DB76E132, FE3F75751619F080);
		}

		::System::Object* Eval(::Il2CppArray<::System::Int32>* FA1E72E623ACA5CE)
		{
			return ((::System::Object*(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_LOOKUPNODE_EVAL_OFFSET))(this, FA1E72E623ACA5CE);
		}

		::System::Boolean HasLocalAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_LOOKUPNODE_HASLOCALAGGREGATE_OFFSET))(this);
		}

		::System::Boolean HasRemoteAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_LOOKUPNODE_HASREMOTEAGGREGATE_OFFSET))(this);
		}

		::System::Boolean IsConstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_LOOKUPNODE_ISCONSTANT_OFFSET))(this);
		}

		::System::Object* Eval_1()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_LOOKUPNODE_EVAL_1_OFFSET))(this);
		}

		::System::Data::ExpressionNode* Optimize()
		{
			return ((::System::Data::ExpressionNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_LOOKUPNODE_OPTIMIZE_OFFSET))(this);
		}

		::System::Void Bind(::System::Data::DataTable* BD91A5D348640D30, ::System::Collections::Generic::List_1<::System::Data::DataColumn*>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Collections::Generic::List_1<::System::Data::DataColumn*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_LOOKUPNODE_BIND_OFFSET))(this, BD91A5D348640D30, E35136D3F9C59332);
		}

		::System::Boolean IsTableConstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_LOOKUPNODE_ISTABLECONSTANT_OFFSET))(this);
		}

		::System::Object* Eval_2(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataRowVersion BA5D5CDA73A672EC)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataRowVersion))((::PBYTE)hIl2Cpp + SYSTEM_DATA_LOOKUPNODE_EVAL_2_OFFSET))(this, AE9AFA4C0B73C141, BA5D5CDA73A672EC);
		}

		::System::Boolean DependsOn(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_LOOKUPNODE_DEPENDSON_OFFSET))(this, BADA50C22872E992);
		}
	};
}
