#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEUGCGRIDSTYLEUPDATENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E5BFF0)
#define PROTO_SCENEUGCGRIDSTYLEUPDATENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E5C030)
#define PROTO_SCENEUGCGRIDSTYLEUPDATENOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6E5C040)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcGridStyleUpdateNotify___c_TypeDefinitionIndex = 34851;

	class SceneUgcGridStyleUpdateNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcGridStyleUpdateNotify___c_TypeDefinitionIndex)->GetStaticField(0x1B6E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCGRIDSTYLEUPDATENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCGRIDSTYLEUPDATENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCGRIDSTYLEUPDATENOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
