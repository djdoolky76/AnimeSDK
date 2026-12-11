#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C8C150)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C8C190)
#define PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6C8C1A0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcTileOverlayBatchNotify___c_TypeDefinitionIndex = 34063;

	class SceneUgcTileOverlayBatchNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcTileOverlayBatchNotify___c_TypeDefinitionIndex)->GetStaticField(0x1A478, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYBATCHNOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
