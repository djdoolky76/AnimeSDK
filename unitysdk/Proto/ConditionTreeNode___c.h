#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CONDITIONTREENODE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64BE460)
#define PROTO_CONDITIONTREENODE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64BE480)
#define PROTO_CONDITIONTREENODE___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x64BE490)

namespace Proto
{
	inline static constexpr unsigned int ConditionTreeNode___c_TypeDefinitionIndex = 29809;

	class ConditionTreeNode___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ConditionTreeNode___c_TypeDefinitionIndex)->GetStaticField(0x14560, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
