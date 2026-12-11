#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TRAINGAMEABILITYTRIGGERRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C6BB30)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7C6BB70)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7C6BB80)

namespace Proto
{
	inline static constexpr unsigned int TrainGameAbilityTriggerRsp___c_TypeDefinitionIndex = 38502;

	class TrainGameAbilityTriggerRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TrainGameAbilityTriggerRsp___c_TypeDefinitionIndex)->GetStaticField(0x1F068, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
