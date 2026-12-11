#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GUESTGATHERCOUNT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x667D8F0)
#define PROTO_GUESTGATHERCOUNT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x667D930)
#define PROTO_GUESTGATHERCOUNT___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x667D940)

namespace Proto
{
	inline static constexpr unsigned int GuestGatherCount___c_TypeDefinitionIndex = 30930;

	class GuestGatherCount___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GuestGatherCount___c_TypeDefinitionIndex)->GetStaticField(0x160C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
