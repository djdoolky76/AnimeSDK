#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D60A00)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D60A40)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7D60A50)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerCancelJoinReq___c_TypeDefinitionIndex = 39019;

	class SceneActivityPlayerCancelJoinReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityPlayerCancelJoinReq___c_TypeDefinitionIndex)->GetStaticField(0x1F6E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
