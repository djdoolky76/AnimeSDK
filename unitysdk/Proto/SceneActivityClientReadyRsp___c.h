#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEACTIVITYCLIENTREADYRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7167610)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7167650)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7167660)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityClientReadyRsp___c_TypeDefinitionIndex = 36141;

	class SceneActivityClientReadyRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityClientReadyRsp___c_TypeDefinitionIndex)->GetStaticField(0x1CB40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
