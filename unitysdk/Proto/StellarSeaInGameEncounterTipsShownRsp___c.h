#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x636BE00)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x636BE40)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x636BE50)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameEncounterTipsShownRsp___c_TypeDefinitionIndex = 29172;

	class StellarSeaInGameEncounterTipsShownRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameEncounterTipsShownRsp___c_TypeDefinitionIndex)->GetStaticField(0x12FA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
