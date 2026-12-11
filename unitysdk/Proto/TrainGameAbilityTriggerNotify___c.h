#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x63904D0)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6390510)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6390520)

namespace Proto
{
	inline static constexpr unsigned int TrainGameAbilityTriggerNotify___c_TypeDefinitionIndex = 29258;

	class TrainGameAbilityTriggerNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TrainGameAbilityTriggerNotify___c_TypeDefinitionIndex)->GetStaticField(0x12FD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
