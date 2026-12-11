#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/DataRowVersion.h"
#include "unitysdk/System/Data/ExpressionNode.h"
#include "unitysdk/System/Data/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataTable; }

#define SYSTEM_DATA_CONSTNODE_BIND_OFFSET UNITYSDK_OFFSET(0x146D12F0)
#define SYSTEM_DATA_CONSTNODE_EVAL_1_OFFSET UNITYSDK_OFFSET(0x146D0630)
#define SYSTEM_DATA_CONSTNODE_EVAL_2_OFFSET UNITYSDK_OFFSET(0x146D12E0)
#define SYSTEM_DATA_CONSTNODE_EVAL_OFFSET UNITYSDK_OFFSET(0x146CF620)
#define SYSTEM_DATA_CONSTNODE_HASLOCALAGGREGATE_OFFSET UNITYSDK_OFFSET(0x146D0650)
#define SYSTEM_DATA_CONSTNODE_HASREMOTEAGGREGATE_OFFSET UNITYSDK_OFFSET(0x146D0660)
#define SYSTEM_DATA_CONSTNODE_ISCONSTANT_OFFSET UNITYSDK_OFFSET(0x146D1310)
#define SYSTEM_DATA_CONSTNODE_ISTABLECONSTANT_OFFSET UNITYSDK_OFFSET(0x146CF610)
#define SYSTEM_DATA_CONSTNODE_OPTIMIZE_OFFSET UNITYSDK_OFFSET(0x146D1300)
#define SYSTEM_DATA_CONSTNODE_SMALLESTDECIMAL_OFFSET UNITYSDK_OFFSET(0x146D0670)
#define SYSTEM_DATA_CONSTNODE_SMALLESTNUMERIC_OFFSET UNITYSDK_OFFSET(0x146CF640)
#define SYSTEM_DATA_CONSTNODE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x146C9CC0)
#define SYSTEM_DATA_CONSTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x146C1DB0)

namespace System::Data
{
	inline static constexpr unsigned int ConstNode_TypeDefinitionIndex = 53941;

	class ConstNode : public ::System::Data::ExpressionNode
	{
	public:
		::System::Object* _val; // 0x18

		::System::Void _ctor(::System::Data::DataTable* BD91A5D348640D30, ::System::Data::ValueType F001312809ED3B48, ::System::Object* E6ADB0B24284B482, ::System::Boolean FFE30D9858726D17)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Data::ValueType, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTNODE__CTOR_OFFSET))(this, BD91A5D348640D30, F001312809ED3B48, E6ADB0B24284B482, FFE30D9858726D17);
		}

		::System::Void _ctor_1(::System::Data::DataTable* BD91A5D348640D30, ::System::Data::ValueType F001312809ED3B48, ::System::Object* E6ADB0B24284B482)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Data::ValueType, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTNODE__CTOR_1_OFFSET))(this, BD91A5D348640D30, F001312809ED3B48, E6ADB0B24284B482);
		}

		::System::Boolean IsTableConstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTNODE_ISTABLECONSTANT_OFFSET))(this);
		}

		::System::Object* Eval(::Il2CppArray<::System::Int32>* FA1E72E623ACA5CE)
		{
			return ((::System::Object*(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTNODE_EVAL_OFFSET))(this, FA1E72E623ACA5CE);
		}

		::System::Object* SmallestNumeric(::System::Object* E6ADB0B24284B482)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTNODE_SMALLESTNUMERIC_OFFSET))(this, E6ADB0B24284B482);
		}

		::System::Object* Eval_1(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataRowVersion BA5D5CDA73A672EC)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataRowVersion))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTNODE_EVAL_1_OFFSET))(this, AE9AFA4C0B73C141, BA5D5CDA73A672EC);
		}

		::System::Boolean HasLocalAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTNODE_HASLOCALAGGREGATE_OFFSET))(this);
		}

		::System::Boolean HasRemoteAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTNODE_HASREMOTEAGGREGATE_OFFSET))(this);
		}

		::System::Object* Eval_2()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTNODE_EVAL_2_OFFSET))(this);
		}

		::System::Void Bind(::System::Data::DataTable* BD91A5D348640D30, ::System::Collections::Generic::List_1<::System::Data::DataColumn*>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Collections::Generic::List_1<::System::Data::DataColumn*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTNODE_BIND_OFFSET))(this, BD91A5D348640D30, E35136D3F9C59332);
		}

		::System::Data::ExpressionNode* Optimize()
		{
			return ((::System::Data::ExpressionNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTNODE_OPTIMIZE_OFFSET))(this);
		}

		::System::Object* SmallestDecimal(::System::Object* E6ADB0B24284B482)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTNODE_SMALLESTDECIMAL_OFFSET))(this, E6ADB0B24284B482);
		}

		::System::Boolean IsConstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTNODE_ISCONSTANT_OFFSET))(this);
		}
	};
}
