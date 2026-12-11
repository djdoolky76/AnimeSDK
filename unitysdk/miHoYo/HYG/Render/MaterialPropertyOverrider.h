#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }
namespace miHoYo::HYG::Render { class MaterialPropertyOverrider_PropertyOverride; }

#define MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_APPLYOVERRIDES_OFFSET UNITYSDK_OFFSET(0x9AA0550)
#define MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_CLEANUPINSTANCEMATERIAL_OFFSET UNITYSDK_OFFSET(0x9A9FBA0)
#define MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_ENSUREINSTANCEMATERIAL_OFFSET UNITYSDK_OFFSET(0x9AA1180)
#define MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_FINDOVERRIDE_OFFSET UNITYSDK_OFFSET(0x9AA02B0)
#define MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_GET_CACHEDRENDERER_OFFSET UNITYSDK_OFFSET(0x9AA04B0)
#define MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x9AA0070)
#define MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x9A9FB00)
#define MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9AA1750)
#define MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_RESTORERENDERERIFNEEDED_OFFSET UNITYSDK_OFFSET(0x9AA0ED0)
#define MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_SETCOLOR_OFFSET UNITYSDK_OFFSET(0x9AA0110)
#define MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_SETFLOAT_OFFSET UNITYSDK_OFFSET(0x9AA17F0)
#define MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_SETVECTOR_OFFSET UNITYSDK_OFFSET(0x9AA15A0)
#define MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x9AA19A0)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int MaterialPropertyOverrider_TypeDefinitionIndex = 2238;

	class MaterialPropertyOverrider : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* overrides; // 0x20
		::System::Int32 _materialSlotIndex; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::Material* _originalSharedMaterial; // 0x30
		::UnityEngine::Material* _instanceMaterial; // 0x38
		::UnityEngine::MeshRenderer* _renderer; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetColor(::System::String* B2CD6F0768FA5797, ::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_SETCOLOR_OFFSET))(this, B2CD6F0768FA5797, E195662459BB85EA);
		}

		::System::Void CleanupInstanceMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_CLEANUPINSTANCEMATERIAL_OFFSET))(this);
		}

		::UnityEngine::MeshRenderer* get_CachedRenderer()
		{
			return ((::UnityEngine::MeshRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_GET_CACHEDRENDERER_OFFSET))(this);
		}

		::System::Void ApplyOverrides()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_APPLYOVERRIDES_OFFSET))(this);
		}

		::System::Void SetVector(::System::String* B2CD6F0768FA5797, ::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_SETVECTOR_OFFSET))(this, B2CD6F0768FA5797, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_ONENABLE_OFFSET))(this);
		}

		::System::Void SetFloat(::System::String* B2CD6F0768FA5797, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_SETFLOAT_OFFSET))(this, B2CD6F0768FA5797, E195662459BB85EA);
		}

		::System::Void EnsureInstanceMaterial(::UnityEngine::Material* A95DA7AF92934745)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_ENSUREINSTANCEMATERIAL_OFFSET))(this, A95DA7AF92934745);
		}

		::System::Void RestoreRendererIfNeeded(::UnityEngine::MeshRenderer* B139C40FA156547E, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshRenderer*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_RESTORERENDERERIFNEEDED_OFFSET))(this, B139C40FA156547E, B3851F917B499A71);
		}

		::miHoYo::HYG::Render::MaterialPropertyOverrider_PropertyOverride* FindOverride(::System::String* B2CD6F0768FA5797)
		{
			return ((::miHoYo::HYG::Render::MaterialPropertyOverrider_PropertyOverride*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_FINDOVERRIDE_OFFSET))(this, B2CD6F0768FA5797);
		}
	};
}
