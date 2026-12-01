#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GhostPropertyDriver_PropertyRef.h"

namespace UnityEngine { class Gradient; }

#define MOLEMOLE_GHOSTPROPERTYDRIVER_COLORPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x18CCD580)

namespace MoleMole
{
	inline static constexpr unsigned int GhostPropertyDriver_ColorProperty_TypeDefinitionIndex = 84471;

	class GhostPropertyDriver_ColorProperty : public ::MoleMole::GhostPropertyDriver_PropertyRef
	{
	public:
		::UnityEngine::Gradient* ramp; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTPROPERTYDRIVER_COLORPROPERTY__CTOR_OFFSET))(this);
		}
	};
}
