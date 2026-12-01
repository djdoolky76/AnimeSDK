#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GhostPropertyDriver_PropertyRef.h"

namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_GHOSTPROPERTYDRIVER_FLOATPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x13D15EB0)

namespace MoleMole
{
	inline static constexpr unsigned int GhostPropertyDriver_FloatProperty_TypeDefinitionIndex = 84472;

	class GhostPropertyDriver_FloatProperty : public ::MoleMole::GhostPropertyDriver_PropertyRef
	{
	public:
		::UnityEngine::AnimationCurve* curve; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTPROPERTYDRIVER_FLOATPROPERTY__CTOR_OFFSET))(this);
		}
	};
}
