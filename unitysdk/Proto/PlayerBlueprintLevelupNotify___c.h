#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C6CF50)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C6CF90)
#define PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6C6CFA0)

namespace Proto
{
	inline static constexpr unsigned int PlayerBlueprintLevelupNotify___c_TypeDefinitionIndex = 33975;

	class PlayerBlueprintLevelupNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerBlueprintLevelupNotify___c_TypeDefinitionIndex)->GetStaticField(0x19E38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTLEVELUPNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
