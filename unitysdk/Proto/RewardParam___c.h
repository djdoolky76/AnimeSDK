#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REWARDPARAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x808B7F0)
#define PROTO_REWARDPARAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x808B830)
#define PROTO_REWARDPARAM___C___CCTOR_B__51_0_OFFSET UNITYSDK_OFFSET(0x808B840)

namespace Proto
{
	inline static constexpr unsigned int RewardParam___c_TypeDefinitionIndex = 40599;

	class RewardParam___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RewardParam___c_TypeDefinitionIndex)->GetStaticField(0x20708, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__51_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM___C___CCTOR_B__51_0_OFFSET))(this);
		}
	};
}
