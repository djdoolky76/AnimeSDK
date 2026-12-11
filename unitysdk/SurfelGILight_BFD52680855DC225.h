#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SurfelGILight;

#define SURFELGILIGHT_BFD52680855DC225_F3B43997D86A10AB_OFFSET UNITYSDK_OFFSET(0x14D42660)
#define SURFELGILIGHT_BFD52680855DC225__CTOR_OFFSET UNITYSDK_OFFSET(0x14D41F60)

inline static constexpr unsigned int SurfelGILight_BFD52680855DC225_TypeDefinitionIndex = 47320;

class SurfelGILight_BFD52680855DC225 : public ::System::Object
{
public:
	::UnityEngine::Vector3 A9CF98C4ADA39894; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SURFELGILIGHT_BFD52680855DC225__CTOR_OFFSET))(this);
	}

	::System::Single F3B43997D86A10AB(::SurfelGILight* EFF1A49B2A0B062F)
	{
		return ((::System::Single(*)(::PVOID, ::SurfelGILight*))((::PBYTE)hIl2Cpp + SURFELGILIGHT_BFD52680855DC225_F3B43997D86A10AB_OFFSET))(this, EFF1A49B2A0B062F);
	}
};
