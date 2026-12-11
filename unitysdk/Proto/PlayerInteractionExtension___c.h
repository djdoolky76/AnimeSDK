#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERINTERACTIONEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69C8850)
#define PROTO_PLAYERINTERACTIONEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69C8870)
#define PROTO_PLAYERINTERACTIONEXTENSION___C___CCTOR_B__80_0_OFFSET UNITYSDK_OFFSET(0x69C8880)

namespace Proto
{
	inline static constexpr unsigned int PlayerInteractionExtension___c_TypeDefinitionIndex = 32639;

	class PlayerInteractionExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerInteractionExtension___c_TypeDefinitionIndex)->GetStaticField(0x18910, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__80_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONEXTENSION___C___CCTOR_B__80_0_OFFSET))(this);
		}
	};
}
