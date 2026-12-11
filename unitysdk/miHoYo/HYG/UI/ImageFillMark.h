#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Image; }

#define MIHOYO_HYG_UI_IMAGEFILLMARK_AWAKE_OFFSET UNITYSDK_OFFSET(0x85EBFE0)
#define MIHOYO_HYG_UI_IMAGEFILLMARK_CACHESTATE_OFFSET UNITYSDK_OFFSET(0x85EBB20)
#define MIHOYO_HYG_UI_IMAGEFILLMARK_FORCEUPDATE_OFFSET UNITYSDK_OFFSET(0x85EC340)
#define MIHOYO_HYG_UI_IMAGEFILLMARK_GETCWSTARTANGLE_OFFSET UNITYSDK_OFFSET(0x85EAD70)
#define MIHOYO_HYG_UI_IMAGEFILLMARK_GETRADIALPIVOT_OFFSET UNITYSDK_OFFSET(0x85EB7F0)
#define MIHOYO_HYG_UI_IMAGEFILLMARK_GETRADIALRADIUS_OFFSET UNITYSDK_OFFSET(0x85EB9C0)
#define MIHOYO_HYG_UI_IMAGEFILLMARK_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x85EBD10)
#define MIHOYO_HYG_UI_IMAGEFILLMARK_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x85EC0C0)
#define MIHOYO_HYG_UI_IMAGEFILLMARK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x85EBF40)
#define MIHOYO_HYG_UI_IMAGEFILLMARK_SETMARKTRANSFORM_OFFSET UNITYSDK_OFFSET(0x85EAF20)
#define MIHOYO_HYG_UI_IMAGEFILLMARK_UPDATELINEARMARKERS_OFFSET UNITYSDK_OFFSET(0x85EB0B0)
#define MIHOYO_HYG_UI_IMAGEFILLMARK_UPDATEMARKERS_OFFSET UNITYSDK_OFFSET(0x85EBE20)
#define MIHOYO_HYG_UI_IMAGEFILLMARK_UPDATERADIALMARKERS_OFFSET UNITYSDK_OFFSET(0x85EB330)
#define MIHOYO_HYG_UI_IMAGEFILLMARK__CCTOR_OFFSET UNITYSDK_OFFSET(0x85EBBE0)
#define MIHOYO_HYG_UI_IMAGEFILLMARK__CTOR_OFFSET UNITYSDK_OFFSET(0x85EC550)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ImageFillMark_TypeDefinitionIndex = 186;

	class ImageFillMark : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Il2CppArray<::System::Single>** StaticGet_Radial180CWStarts()
		{
			return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(ImageFillMark_TypeDefinitionIndex)->GetStaticField(0x62A8, 2);
		}
		static ::Il2CppArray<::System::Single>** StaticGet_Radial90CWStarts()
		{
			return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(ImageFillMark_TypeDefinitionIndex)->GetStaticField(0x62B0, 2);
		}
		static ::Il2CppArray<::System::Single>** StaticGet_Radial360CWStarts()
		{
			return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(ImageFillMark_TypeDefinitionIndex)->GetStaticField(0x62B8, 2);
		}
		::UnityEngine::RectTransform* _startMark; // 0x20
		::UnityEngine::RectTransform* _endMark; // 0x28
		::System::Single _radiusScale; // 0x30
		::System::Boolean _alignMarkRotation; // 0x34
		::System::Byte _padding0[0x3];
		::System::Single _rotationOffset; // 0x38
		::System::Byte _padding1[0x4];
		::UnityEngine::UI::Image* _image; // 0x40
		::System::Single _cachedFillAmount; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEFILLMARK__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEFILLMARK__CTOR_OFFSET))(this);
		}

		static ::System::Single GetCWStartAngle(::System::Int32 EFE321B2A5AFABD1, ::System::Single AE04FB3FCB2CF520)
		{
			return ((::System::Single(*)(::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEFILLMARK_GETCWSTARTANGLE_OFFSET))(EFE321B2A5AFABD1, AE04FB3FCB2CF520);
		}

		::System::Void SetMarkTransform(::UnityEngine::RectTransform* A5FDFF2751AC5932, ::UnityEngine::Vector2 EE73A1F7CF4E4506, ::System::Single F085D13A183729F0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEFILLMARK_SETMARKTRANSFORM_OFFSET))(this, A5FDFF2751AC5932, EE73A1F7CF4E4506, F085D13A183729F0);
		}

		::System::Void UpdateLinearMarkers(::System::Boolean F5C81BA5D564133C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEFILLMARK_UPDATELINEARMARKERS_OFFSET))(this, F5C81BA5D564133C);
		}

		::System::Void UpdateRadialMarkers(::System::Single AE04FB3FCB2CF520)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEFILLMARK_UPDATERADIALMARKERS_OFFSET))(this, AE04FB3FCB2CF520);
		}

		::System::Void CacheState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEFILLMARK_CACHESTATE_OFFSET))(this);
		}

		::System::Boolean IsDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEFILLMARK_ISDIRTY_OFFSET))(this);
		}

		::System::Void UpdateMarkers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEFILLMARK_UPDATEMARKERS_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEFILLMARK_ONENABLE_OFFSET))(this);
		}

		static ::System::Void GetRadialRadius(::System::Single AE04FB3FCB2CF520, ::System::Int32 A1E9FC52BB90CAF8, ::UnityEngine::Rect E06BE1C1951878ED, ::System::Single& FD1CA756359D7F88, ::System::Single& AD74D8E43E5858F6)
		{
			return ((::System::Void(*)(::System::Single, ::System::Int32, ::UnityEngine::Rect, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEFILLMARK_GETRADIALRADIUS_OFFSET))(AE04FB3FCB2CF520, A1E9FC52BB90CAF8, E06BE1C1951878ED, FD1CA756359D7F88, AD74D8E43E5858F6);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEFILLMARK_AWAKE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEFILLMARK_LATEUPDATE_OFFSET))(this);
		}

		static ::UnityEngine::Vector2 GetRadialPivot(::System::Single AE04FB3FCB2CF520, ::System::Int32 A1E9FC52BB90CAF8, ::UnityEngine::Rect E06BE1C1951878ED)
		{
			return ((::UnityEngine::Vector2(*)(::System::Single, ::System::Int32, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEFILLMARK_GETRADIALPIVOT_OFFSET))(AE04FB3FCB2CF520, A1E9FC52BB90CAF8, E06BE1C1951878ED);
		}

		::System::Void ForceUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEFILLMARK_FORCEUPDATE_OFFSET))(this);
		}
	};
}
