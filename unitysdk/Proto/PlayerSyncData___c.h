#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERSYNCDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64F4530)
#define PROTO_PLAYERSYNCDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64F4550)
#define PROTO_PLAYERSYNCDATA___C___CCTOR_B__139_0_OFFSET UNITYSDK_OFFSET(0x64F4560)

namespace Proto
{
	inline static constexpr unsigned int PlayerSyncData___c_TypeDefinitionIndex = 29947;

	class PlayerSyncData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerSyncData___c_TypeDefinitionIndex)->GetStaticField(0x15068, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__139_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA___C___CCTOR_B__139_0_OFFSET))(this);
		}
	};
}
