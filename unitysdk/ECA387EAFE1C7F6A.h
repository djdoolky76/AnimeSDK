#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E6926C05B9B59574.h"

namespace UnityEngine { class GameObject; }

#define ECA387EAFE1C7F6A_B8423AB1CF3B2D1B_OFFSET UNITYSDK_OFFSET(0xA0D2BC0)
#define ECA387EAFE1C7F6A_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA0D2C60)
#define ECA387EAFE1C7F6A_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0xA0D2D00)
#define ECA387EAFE1C7F6A__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D2BB0)

inline static constexpr unsigned int ECA387EAFE1C7F6A_TypeDefinitionIndex = 23787;

class ECA387EAFE1C7F6A : public ::E6926C05B9B59574
{
public:
	::System::Void _ctor(::UnityEngine::GameObject* ACD87A545B888497)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ECA387EAFE1C7F6A__CTOR_OFFSET))(this, ACD87A545B888497);
	}

	::System::Void B8423AB1CF3B2D1B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECA387EAFE1C7F6A_B8423AB1CF3B2D1B_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECA387EAFE1C7F6A_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void EC8C9CAE95A39D1E(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ECA387EAFE1C7F6A_EC8C9CAE95A39D1E_OFFSET))(this, E137857F053F828C);
	}
};
