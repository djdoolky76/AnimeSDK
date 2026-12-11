#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BLUEPRINTREWARDDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x801BDD0)
#define PROTO_BLUEPRINTREWARDDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x801BE10)
#define PROTO_BLUEPRINTREWARDDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x801BE20)

namespace Proto
{
	inline static constexpr unsigned int BlueprintRewardData___c_TypeDefinitionIndex = 40395;

	class BlueprintRewardData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BlueprintRewardData___c_TypeDefinitionIndex)->GetStaticField(0x203A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
