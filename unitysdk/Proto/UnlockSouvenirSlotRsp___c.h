#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UNLOCKSOUVENIRSLOTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69CDB80)
#define PROTO_UNLOCKSOUVENIRSLOTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69CDBC0)
#define PROTO_UNLOCKSOUVENIRSLOTRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x69CDBD0)

namespace Proto
{
	inline static constexpr unsigned int UnlockSouvenirSlotRsp___c_TypeDefinitionIndex = 32655;

	class UnlockSouvenirSlotRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UnlockSouvenirSlotRsp___c_TypeDefinitionIndex)->GetStaticField(0x18A30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
