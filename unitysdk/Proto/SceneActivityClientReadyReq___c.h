#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEACTIVITYCLIENTREADYREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7045730)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7045770)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x7045780)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityClientReadyReq___c_TypeDefinitionIndex = 35491;

	class SceneActivityClientReadyReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityClientReadyReq___c_TypeDefinitionIndex)->GetStaticField(0x1C230, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
