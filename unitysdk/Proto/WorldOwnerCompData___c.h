#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDOWNERCOMPDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72FA550)
#define PROTO_WORLDOWNERCOMPDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72FA570)
#define PROTO_WORLDOWNERCOMPDATA___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x72FA580)

namespace Proto
{
	inline static constexpr unsigned int WorldOwnerCompData___c_TypeDefinitionIndex = 27084;

	class WorldOwnerCompData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldOwnerCompData___c_TypeDefinitionIndex)->GetStaticField(0x1B028, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
