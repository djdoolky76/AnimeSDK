#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E6926C05B9B59574.h"

namespace UnityEngine { class GameObject; }

#define E1F0853BF7F17D6E_B8423AB1CF3B2D1B_OFFSET UNITYSDK_OFFSET(0xBFA1D90)
#define E1F0853BF7F17D6E_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xBFA1E30)
#define E1F0853BF7F17D6E_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0xBFA1ED0)
#define E1F0853BF7F17D6E__CTOR_OFFSET UNITYSDK_OFFSET(0xBFA1D80)

inline static constexpr unsigned int E1F0853BF7F17D6E_TypeDefinitionIndex = 1191;

class E1F0853BF7F17D6E : public ::E6926C05B9B59574
{
public:
	::System::Void _ctor(::UnityEngine::GameObject* ACD87A545B888497, ::System::UInt32 FA16A60531B2FF62)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::UInt32))((::PBYTE)hIl2Cpp + E1F0853BF7F17D6E__CTOR_OFFSET))(this, ACD87A545B888497, FA16A60531B2FF62);
	}

	::System::Void B8423AB1CF3B2D1B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1F0853BF7F17D6E_B8423AB1CF3B2D1B_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1F0853BF7F17D6E_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void EC8C9CAE95A39D1E(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E1F0853BF7F17D6E_EC8C9CAE95A39D1E_OFFSET))(this, E137857F053F828C);
	}
};
