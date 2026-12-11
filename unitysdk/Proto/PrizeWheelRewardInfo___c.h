#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PRIZEWHEELREWARDINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BA1A40)
#define PROTO_PRIZEWHEELREWARDINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6BA1A60)
#define PROTO_PRIZEWHEELREWARDINFO___C___CCTOR_B__81_0_OFFSET UNITYSDK_OFFSET(0x6BA1A70)

namespace Proto
{
	inline static constexpr unsigned int PrizeWheelRewardInfo___c_TypeDefinitionIndex = 33478;

	class PrizeWheelRewardInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelRewardInfo___c_TypeDefinitionIndex)->GetStaticField(0x198E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__81_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO___C___CCTOR_B__81_0_OFFSET))(this);
		}
	};
}
