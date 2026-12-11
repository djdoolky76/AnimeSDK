#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REWARDITEMS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D5A390)
#define PROTO_REWARDITEMS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D5A3B0)
#define PROTO_REWARDITEMS___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6D5A3C0)

namespace Proto
{
	inline static constexpr unsigned int RewardItems___c_TypeDefinitionIndex = 34522;

	class RewardItems___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RewardItems___c_TypeDefinitionIndex)->GetStaticField(0x1A938, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
