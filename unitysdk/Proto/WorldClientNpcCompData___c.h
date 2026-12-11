#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDCLIENTNPCCOMPDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7ECD630)
#define PROTO_WORLDCLIENTNPCCOMPDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7ECD650)
#define PROTO_WORLDCLIENTNPCCOMPDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7ECD660)

namespace Proto
{
	inline static constexpr unsigned int WorldClientNpcCompData___c_TypeDefinitionIndex = 39566;

	class WorldClientNpcCompData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldClientNpcCompData___c_TypeDefinitionIndex)->GetStaticField(0x20030, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
