#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEASETNPCTEAMREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CBD2C0)
#define PROTO_STELLARSEASETNPCTEAMREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6CBD300)
#define PROTO_STELLARSEASETNPCTEAMREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6CBD310)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaSetNpcTeamReq___c_TypeDefinitionIndex = 34188;

	class StellarSeaSetNpcTeamReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaSetNpcTeamReq___c_TypeDefinitionIndex)->GetStaticField(0x1A4D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
