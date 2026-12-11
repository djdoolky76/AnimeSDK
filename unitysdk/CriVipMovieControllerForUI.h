#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriVipMovieMaterial.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::UI { class Graphic; }

#define CRIVIPMOVIECONTROLLERFORUI_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x8393FA0)
#define CRIVIPMOVIECONTROLLERFORUI_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8393EB0)
#define CRIVIPMOVIECONTROLLERFORUI_ONMATERIALAVAILABLECHANGED_OFFSET UNITYSDK_OFFSET(0x8394170)
#define CRIVIPMOVIECONTROLLERFORUI_START_OFFSET UNITYSDK_OFFSET(0x8393BA0)
#define CRIVIPMOVIECONTROLLERFORUI__CTOR_OFFSET UNITYSDK_OFFSET(0x8393DD0)

inline static constexpr unsigned int CriVipMovieControllerForUI_TypeDefinitionIndex = 45897;

class CriVipMovieControllerForUI : public ::CriVipMovieMaterial
{
public:
	::UnityEngine::UI::Graphic* target; // 0x68
	::System::Boolean useOriginalMaterial; // 0x70
	::System::Byte _padding0[0x7];
	::UnityEngine::Material* originalMaterial; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIECONTROLLERFORUI__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIECONTROLLERFORUI_START_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIECONTROLLERFORUI_ONDESTROY_OFFSET))(this);
	}

	::System::Void CriInternalUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIECONTROLLERFORUI_CRIINTERNALUPDATE_OFFSET))(this);
	}

	::System::Void OnMaterialAvailableChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIECONTROLLERFORUI_ONMATERIALAVAILABLECHANGED_OFFSET))(this);
	}
};
