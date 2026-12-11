#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_VIPCARDDAILYREWARD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7501370)
#define PROTO_VIPCARDDAILYREWARD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x75013B0)
#define PROTO_VIPCARDDAILYREWARD___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x75013C0)

namespace Proto
{
	inline static constexpr unsigned int VipCardDailyReward___c_TypeDefinitionIndex = 37879;

	class VipCardDailyReward___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(VipCardDailyReward___c_TypeDefinitionIndex)->GetStaticField(0x1E908, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
