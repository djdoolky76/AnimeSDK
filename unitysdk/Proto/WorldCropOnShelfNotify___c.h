#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDCROPONSHELFNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68C10B0)
#define PROTO_WORLDCROPONSHELFNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68C10D0)
#define PROTO_WORLDCROPONSHELFNOTIFY___C___CCTOR_B__66_0_OFFSET UNITYSDK_OFFSET(0x68C10E0)

namespace Proto
{
	inline static constexpr unsigned int WorldCropOnShelfNotify___c_TypeDefinitionIndex = 31983;

	class WorldCropOnShelfNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldCropOnShelfNotify___c_TypeDefinitionIndex)->GetStaticField(0x18150, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__66_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY___C___CCTOR_B__66_0_OFFSET))(this);
		}
	};
}
