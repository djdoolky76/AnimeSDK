#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68E0EF0)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68E0F30)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x68E0F40)

namespace Proto
{
	inline static constexpr unsigned int PlayerBlueprintDataUpdateNotify___c_TypeDefinitionIndex = 32059;

	class PlayerBlueprintDataUpdateNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerBlueprintDataUpdateNotify___c_TypeDefinitionIndex)->GetStaticField(0x17F28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
