#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Renderer; }

#define B5D3D3A991FBF0AB_B76C58538818526E_OFFSET UNITYSDK_OFFSET(0x89C1E10)
#define B5D3D3A991FBF0AB__CTOR_OFFSET UNITYSDK_OFFSET(0x89C1E00)

inline static constexpr unsigned int B5D3D3A991FBF0AB_TypeDefinitionIndex = 20055;

class B5D3D3A991FBF0AB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5D3D3A991FBF0AB__CTOR_OFFSET))(this);
	}

	static ::System::Single B76C58538818526E(::UnityEngine::Renderer* B139C40FA156547E, ::UnityEngine::Camera* F5E5245F24835D14)
	{
		return ((::System::Single(*)(::UnityEngine::Renderer*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + B5D3D3A991FBF0AB_B76C58538818526E_OFFSET))(B139C40FA156547E, F5E5245F24835D14);
	}
};
