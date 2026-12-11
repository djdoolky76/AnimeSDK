#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Graphic; }

#define UILOCALSCREENPOS_CALCCANVAS2LOCALMATRIX_OFFSET UNITYSDK_OFFSET(0x8D91310)
#define UILOCALSCREENPOS_CALCCANVASCENTEROFFSET_OFFSET UNITYSDK_OFFSET(0x8D91540)
#define UILOCALSCREENPOS_GETCENTEROFFSET_OFFSET UNITYSDK_OFFSET(0x8D91210)
#define UILOCALSCREENPOS_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x8D91FC0)
#define UILOCALSCREENPOS_GETWORLDTOLOCALWITHOUTSCALE_OFFSET UNITYSDK_OFFSET(0x8D919B0)
#define UILOCALSCREENPOS_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x8D91DD0)
#define UILOCALSCREENPOS_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8D91840)
#define UILOCALSCREENPOS_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x8D910D0)
#define UILOCALSCREENPOS_UPDATE_OFFSET UNITYSDK_OFFSET(0x8D90F90)
#define UILOCALSCREENPOS__CTOR_OFFSET UNITYSDK_OFFSET(0x8D91D70)

inline static constexpr unsigned int UILocalScreenPos_TypeDefinitionIndex = 21245;

class UILocalScreenPos : public ::UnityEngine::EventSystems::UIBehaviour
{
public:
	::UnityEngine::Material* instanceMaterial; // 0x20
	::UnityEngine::UI::Graphic* img; // 0x28
	::System::Boolean realtimeUpdate; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 screenOffsetId; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UILOCALSCREENPOS__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UILOCALSCREENPOS_UPDATE_OFFSET))(this);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UILOCALSCREENPOS_ONVALIDATE_OFFSET))(this);
	}

	::System::Void GetCenterOffset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UILOCALSCREENPOS_GETCENTEROFFSET_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UILOCALSCREENPOS_ONENABLE_OFFSET))(this);
	}

	::UnityEngine::Matrix4x4 CalcCanvas2LocalMatrix()
	{
		return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + UILOCALSCREENPOS_CALCCANVAS2LOCALMATRIX_OFFSET))(this);
	}

	static ::UnityEngine::Matrix4x4 GetWorldToLocalWithoutScale(::UnityEngine::Transform* E3528DD04464D710)
	{
		return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UILOCALSCREENPOS_GETWORLDTOLOCALWITHOUTSCALE_OFFSET))(E3528DD04464D710);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UILOCALSCREENPOS_ONDISABLE_OFFSET))(this);
	}

	::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UILOCALSCREENPOS_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
	}

	::UnityEngine::Vector2 CalcCanvasCenterOffset()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UILOCALSCREENPOS_CALCCANVASCENTEROFFSET_OFFSET))(this);
	}
};
