#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEAINGAMESTARLEAVEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C7B950)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C7B990)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6C7B9A0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameStarLeaveReq___c_TypeDefinitionIndex = 34015;

	class StellarSeaInGameStarLeaveReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameStarLeaveReq___c_TypeDefinitionIndex)->GetStaticField(0x1A4C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
