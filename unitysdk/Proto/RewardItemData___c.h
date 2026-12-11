#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REWARDITEMDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F9D210)
#define PROTO_REWARDITEMDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F9D230)
#define PROTO_REWARDITEMDATA___C___CCTOR_B__114_0_OFFSET UNITYSDK_OFFSET(0x7F9D240)

namespace Proto
{
	inline static constexpr unsigned int RewardItemData___c_TypeDefinitionIndex = 40066;

	class RewardItemData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RewardItemData___c_TypeDefinitionIndex)->GetStaticField(0x20268, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__114_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA___C___CCTOR_B__114_0_OFFSET))(this);
		}
	};
}
