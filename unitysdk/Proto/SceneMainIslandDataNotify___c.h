#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEMAINISLANDDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x717C2E0)
#define PROTO_SCENEMAINISLANDDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x717C320)
#define PROTO_SCENEMAINISLANDDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x717C330)

namespace Proto
{
	inline static constexpr unsigned int SceneMainIslandDataNotify___c_TypeDefinitionIndex = 36201;

	class SceneMainIslandDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneMainIslandDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x1CB50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEMAINISLANDDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEMAINISLANDDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEMAINISLANDDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
