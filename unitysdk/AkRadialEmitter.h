#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }

#define AKRADIALEMITTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x617C900)
#define AKRADIALEMITTER_SETGAMEOBJECTINNERRADIUS_OFFSET UNITYSDK_OFFSET(0x617C7F0)
#define AKRADIALEMITTER_SETGAMEOBJECTOUTERRADIUS_OFFSET UNITYSDK_OFFSET(0x617CB20)
#define AKRADIALEMITTER_SETGAMEOBJECTRADIUS_1_OFFSET UNITYSDK_OFFSET(0x617CC30)
#define AKRADIALEMITTER_SETGAMEOBJECTRADIUS_2_OFFSET UNITYSDK_OFFSET(0x617CA10)
#define AKRADIALEMITTER_SETGAMEOBJECTRADIUS_OFFSET UNITYSDK_OFFSET(0x617C6E0)
#define AKRADIALEMITTER__CTOR_OFFSET UNITYSDK_OFFSET(0x617CD30)

inline static constexpr unsigned int AkRadialEmitter_TypeDefinitionIndex = 60223;

class AkRadialEmitter : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single outerRadius; // 0x20
	::System::Single innerRadius; // 0x24
	::System::Single previousOuterRadius; // 0x28
	::System::Single previousInnerRadius; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKRADIALEMITTER__CTOR_OFFSET))(this);
	}

	::System::Void SetGameObjectRadius(::System::Single B04FD1D55056CF4C, ::System::Single AE91D273FF378EE5)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AKRADIALEMITTER_SETGAMEOBJECTRADIUS_OFFSET))(this, B04FD1D55056CF4C, AE91D273FF378EE5);
	}

	::System::Void SetGameObjectInnerRadius(::System::Single AE91D273FF378EE5)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKRADIALEMITTER_SETGAMEOBJECTINNERRADIUS_OFFSET))(this, AE91D273FF378EE5);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKRADIALEMITTER_ONENABLE_OFFSET))(this);
	}

	::System::Void SetGameObjectOuterRadius(::System::Single B04FD1D55056CF4C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKRADIALEMITTER_SETGAMEOBJECTOUTERRADIUS_OFFSET))(this, B04FD1D55056CF4C);
	}

	::System::Void SetGameObjectRadius_1(::UnityEngine::GameObject* B1A56E228351F3E3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AKRADIALEMITTER_SETGAMEOBJECTRADIUS_1_OFFSET))(this, B1A56E228351F3E3);
	}

	::System::Void SetGameObjectRadius_2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKRADIALEMITTER_SETGAMEOBJECTRADIUS_2_OFFSET))(this);
	}
};
