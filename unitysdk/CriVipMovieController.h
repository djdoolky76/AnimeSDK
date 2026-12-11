#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriVipMovieMaterial.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define CRIVIPMOVIECONTROLLER_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x8410CB0)
#define CRIVIPMOVIECONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8410AF0)
#define CRIVIPMOVIECONTROLLER_ONMATERIALAVAILABLECHANGED_OFFSET UNITYSDK_OFFSET(0x8410BC0)
#define CRIVIPMOVIECONTROLLER_START_OFFSET UNITYSDK_OFFSET(0x84108F0)
#define CRIVIPMOVIECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x8410C40)

inline static constexpr unsigned int CriVipMovieController_TypeDefinitionIndex = 46292;

class CriVipMovieController : public ::CriVipMovieMaterial
{
public:
	::UnityEngine::Renderer* target; // 0x68
	::System::Boolean useOriginalMaterial; // 0x70
	::System::Byte _padding0[0x7];
	::UnityEngine::Material* originalMaterial; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIECONTROLLER__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIECONTROLLER_START_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIECONTROLLER_ONDESTROY_OFFSET))(this);
	}

	::System::Void OnMaterialAvailableChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIECONTROLLER_ONMATERIALAVAILABLECHANGED_OFFSET))(this);
	}

	::System::Void CriInternalUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIECONTROLLER_CRIINTERNALUPDATE_OFFSET))(this);
	}
};
