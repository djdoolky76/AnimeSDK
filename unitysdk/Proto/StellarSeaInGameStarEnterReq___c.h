#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEAINGAMESTARENTERREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7170120)
#define PROTO_STELLARSEAINGAMESTARENTERREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7170160)
#define PROTO_STELLARSEAINGAMESTARENTERREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7170170)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameStarEnterReq___c_TypeDefinitionIndex = 36163;

	class StellarSeaInGameStarEnterReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameStarEnterReq___c_TypeDefinitionIndex)->GetStaticField(0x1CBA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
