#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define PANINIPROJECTIONRENDERER_BEC3B5FFB634BDF9__CTOR_OFFSET UNITYSDK_OFFSET(0x14D3CDD0)

inline static constexpr unsigned int PaniniProjectionRenderer_BEC3B5FFB634BDF9_TypeDefinitionIndex = 47300;

class PaniniProjectionRenderer_BEC3B5FFB634BDF9 : public ::System::Object
{
public:
	::UnityEngine::Material* B81365029BF3C26C; // 0x10
	::System::Boolean B698E1FBFB849A72; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PANINIPROJECTIONRENDERER_BEC3B5FFB634BDF9__CTOR_OFFSET))(this);
	}
};
