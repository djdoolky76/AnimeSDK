#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Networking::PlayerConnection { class MessageEventArgs; }

#define B3195E175C01B812_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0x8B16100)
#define B3195E175C01B812_FBCC5759D29B72B6_OFFSET UNITYSDK_OFFSET(0x8B16270)
#define B3195E175C01B812_FC42F8158F3EC722_OFFSET UNITYSDK_OFFSET(0x8B15F30)
#define B3195E175C01B812__CCTOR_OFFSET UNITYSDK_OFFSET(0x8B160A0)

inline static constexpr unsigned int B3195E175C01B812_TypeDefinitionIndex = 20518;

class B3195E175C01B812 : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_A536968A96D4A9D4()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B3195E175C01B812_TypeDefinitionIndex)->GetStaticField(0x6080, 1);
	}
	static ::System::Guid* StaticGet_B33A720DB61785A0()
	{
		return (::System::Guid*)Il2CppClass::FromTypeDefinitionIndex(B3195E175C01B812_TypeDefinitionIndex)->GetStaticField(0x6084, 1);
	}
	static ::System::Guid* StaticGet_F0DB861ED3B1480A()
	{
		return (::System::Guid*)Il2CppClass::FromTypeDefinitionIndex(B3195E175C01B812_TypeDefinitionIndex)->GetStaticField(0x6094, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B3195E175C01B812__CCTOR_OFFSET))();
	}

	static ::System::Void FC42F8158F3EC722()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B3195E175C01B812_FC42F8158F3EC722_OFFSET))();
	}

	static ::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B3195E175C01B812_EEC32A73BEA7FF1C_OFFSET))();
	}

	static ::System::Void FBCC5759D29B72B6(::UnityEngine::Networking::PlayerConnection::MessageEventArgs* B16B01AD73B7A9C7)
	{
		return ((::System::Void(*)(::UnityEngine::Networking::PlayerConnection::MessageEventArgs*))((::PBYTE)hIl2Cpp + B3195E175C01B812_FBCC5759D29B72B6_OFFSET))(B16B01AD73B7A9C7);
	}
};
