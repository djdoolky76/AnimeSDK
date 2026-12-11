#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SYNCWORLDINCIDENTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71208D0)
#define PROTO_SYNCWORLDINCIDENTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7120910)
#define PROTO_SYNCWORLDINCIDENTREQ___C___CCTOR_B__52_0_OFFSET UNITYSDK_OFFSET(0x7120920)

namespace Proto
{
	inline static constexpr unsigned int SyncWorldIncidentReq___c_TypeDefinitionIndex = 35972;

	class SyncWorldIncidentReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SyncWorldIncidentReq___c_TypeDefinitionIndex)->GetStaticField(0x1CBC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__52_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ___C___CCTOR_B__52_0_OFFSET))(this);
		}
	};
}
