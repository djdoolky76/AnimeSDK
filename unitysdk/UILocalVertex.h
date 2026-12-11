#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::UI { class Graphic; }

#define UILOCALVERTEX_CALCCANVAS2LOCALMATRIX_OFFSET UNITYSDK_OFFSET(0xC180F30)
#define UILOCALVERTEX_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0xC181870)
#define UILOCALVERTEX_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC1812D0)
#define UILOCALVERTEX_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC181160)
#define UILOCALVERTEX_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xC181730)
#define UILOCALVERTEX_UPDATEMATRIX_OFFSET UNITYSDK_OFFSET(0xC181530)
#define UILOCALVERTEX_UPDATE_OFFSET UNITYSDK_OFFSET(0xC180DF0)
#define UILOCALVERTEX__CTOR_OFFSET UNITYSDK_OFFSET(0xC1814C0)

inline static constexpr unsigned int UILocalVertex_TypeDefinitionIndex = 11786;

class UILocalVertex : public ::UnityEngine::EventSystems::UIBehaviour
{
public:
	::UnityEngine::Material* instanceMaterial; // 0x20
	::UnityEngine::UI::Graphic* img; // 0x28
	::System::Boolean realtimeUpdate; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 canvas2LocalId; // 0x34
	::System::Int32 local2CanvasId; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UILOCALVERTEX__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UILOCALVERTEX_UPDATE_OFFSET))(this);
	}

	::UnityEngine::Matrix4x4 CalcCanvas2LocalMatrix()
	{
		return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + UILOCALVERTEX_CALCCANVAS2LOCALMATRIX_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UILOCALVERTEX_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UILOCALVERTEX_ONDISABLE_OFFSET))(this);
	}

	::System::Void UpdateMatrix()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UILOCALVERTEX_UPDATEMATRIX_OFFSET))(this);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UILOCALVERTEX_ONVALIDATE_OFFSET))(this);
	}

	::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UILOCALVERTEX_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
	}
};
