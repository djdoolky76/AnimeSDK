#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TRAINGAMEABILITYTRIGGERREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D9A070)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D9A0B0)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7D9A0C0)

namespace Proto
{
	inline static constexpr unsigned int TrainGameAbilityTriggerReq___c_TypeDefinitionIndex = 39155;

	class TrainGameAbilityTriggerReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TrainGameAbilityTriggerReq___c_TypeDefinitionIndex)->GetStaticField(0x1F7C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
