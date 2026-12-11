#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERFLOATSTHEMEDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65C10E0)
#define PROTO_PLAYERFLOATSTHEMEDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65C1100)
#define PROTO_PLAYERFLOATSTHEMEDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x65C1110)

namespace Proto
{
	inline static constexpr unsigned int PlayerFloatsThemeData___c_TypeDefinitionIndex = 30470;

	class PlayerFloatsThemeData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerFloatsThemeData___c_TypeDefinitionIndex)->GetStaticField(0x155B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
