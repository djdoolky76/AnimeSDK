#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEGRAPHCHANGENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62E4AE0)
#define PROTO_SCENEGRAPHCHANGENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62E4B20)
#define PROTO_SCENEGRAPHCHANGENOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x62E4B30)

namespace Proto
{
	inline static constexpr unsigned int SceneGraphChangeNotify___c_TypeDefinitionIndex = 28828;

	class SceneGraphChangeNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneGraphChangeNotify___c_TypeDefinitionIndex)->GetStaticField(0x12940, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
