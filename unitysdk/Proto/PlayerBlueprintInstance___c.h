#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERBLUEPRINTINSTANCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67F91B0)
#define PROTO_PLAYERBLUEPRINTINSTANCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67F91F0)
#define PROTO_PLAYERBLUEPRINTINSTANCE___C___CCTOR_B__56_0_OFFSET UNITYSDK_OFFSET(0x67F9200)

namespace Proto
{
	inline static constexpr unsigned int PlayerBlueprintInstance___c_TypeDefinitionIndex = 26641;

	class PlayerBlueprintInstance___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerBlueprintInstance___c_TypeDefinitionIndex)->GetStaticField(0x170C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__56_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINSTANCE___C___CCTOR_B__56_0_OFFSET))(this);
		}
	};
}
