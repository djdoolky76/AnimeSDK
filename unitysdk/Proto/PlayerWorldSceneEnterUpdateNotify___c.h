#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69639C0)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69639E0)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x69639F0)

namespace Proto
{
	inline static constexpr unsigned int PlayerWorldSceneEnterUpdateNotify___c_TypeDefinitionIndex = 32375;

	class PlayerWorldSceneEnterUpdateNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerWorldSceneEnterUpdateNotify___c_TypeDefinitionIndex)->GetStaticField(0x18460, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
