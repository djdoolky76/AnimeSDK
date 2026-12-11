#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REWARDPARAMLIST___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FF0DF0)
#define PROTO_REWARDPARAMLIST___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6FF0E30)
#define PROTO_REWARDPARAMLIST___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6FF0E40)

namespace Proto
{
	inline static constexpr unsigned int RewardParamList___c_TypeDefinitionIndex = 35291;

	class RewardParamList___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RewardParamList___c_TypeDefinitionIndex)->GetStaticField(0x1BD70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
