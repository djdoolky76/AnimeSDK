#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }

#define MATERIALLIGHTINGCONTROL_DAYNIGHTMATERIALTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x8D813E0)

inline static constexpr unsigned int MaterialLightingControl_DayNightMaterialTarget_TypeDefinitionIndex = 21220;

class MaterialLightingControl_DayNightMaterialTarget : public ::System::Object
{
public:
	::UnityEngine::Renderer* renderer; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* materialPairs; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALLIGHTINGCONTROL_DAYNIGHTMATERIALTARGET__CTOR_OFFSET))(this);
	}
};
