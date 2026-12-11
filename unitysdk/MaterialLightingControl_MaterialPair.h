#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define MATERIALLIGHTINGCONTROL_MATERIALPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x8D813D0)

inline static constexpr unsigned int MaterialLightingControl_MaterialPair_TypeDefinitionIndex = 21219;

class MaterialLightingControl_MaterialPair : public ::System::Object
{
public:
	::System::Int32 materialIndex; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::Material* dayMaterial; // 0x18
	::UnityEngine::Material* nightMaterial; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_MATERIALPAIR__CTOR_OFFSET))(this);
	}
};
