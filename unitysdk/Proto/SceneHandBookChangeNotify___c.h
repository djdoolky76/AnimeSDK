#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEHANDBOOKCHANGENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72277B0)
#define PROTO_SCENEHANDBOOKCHANGENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72277F0)
#define PROTO_SCENEHANDBOOKCHANGENOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7227800)

namespace Proto
{
	inline static constexpr unsigned int SceneHandBookChangeNotify___c_TypeDefinitionIndex = 36609;

	class SceneHandBookChangeNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneHandBookChangeNotify___c_TypeDefinitionIndex)->GetStaticField(0x1D3C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKCHANGENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKCHANGENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKCHANGENOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
