#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERHABITATARCHITECTDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71511F0)
#define PROTO_PLAYERHABITATARCHITECTDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7151230)
#define PROTO_PLAYERHABITATARCHITECTDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7151240)

namespace Proto
{
	inline static constexpr unsigned int PlayerHabitatArchitectData___c_TypeDefinitionIndex = 36074;

	class PlayerHabitatArchitectData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerHabitatArchitectData___c_TypeDefinitionIndex)->GetStaticField(0x1CAB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
