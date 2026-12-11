#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class F14153724FBB4353;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MiHoYoLodLoader; }
namespace UnityEngine { class Renderer; }

#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_CACHEORIGINALMATERIALS_OFFSET UNITYSDK_OFFSET(0xAF92E00)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_DRAWMULTIPASS_OFFSET UNITYSDK_OFFSET(0xAF92A90)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_ENSUREREFERENCES_OFFSET UNITYSDK_OFFSET(0xAF92630)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_GETDRAWCOUNTSCALE_OFFSET UNITYSDK_OFFSET(0xAF92330)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_HASERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0xAF924D0)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_HASINFOMESSAGE_OFFSET UNITYSDK_OFFSET(0xAF93140)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_HASWARNINGMESSAGE_OFFSET UNITYSDK_OFFSET(0xAF929D0)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_HELP_OFFSET UNITYSDK_OFFSET(0xAF91F40)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_INITLODDATA_OFFSET UNITYSDK_OFFSET(0xAF945F0)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xAF948A0)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xAF93220)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAF92590)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_PREPAREDRAWPARAMETERS_OFFSET UNITYSDK_OFFSET(0xAF93A00)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_PREPAREMULTIPASSMATERIALS_OFFSET UNITYSDK_OFFSET(0xAF93C10)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0xAF933A0)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_SETORIGINALGBUFFERPASS_OFFSET UNITYSDK_OFFSET(0xAF91B30)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_SHOULDUSEMULTIPASS_OFFSET UNITYSDK_OFFSET(0xAF937A0)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_SWITCHMOBILEPREVIEW_OFFSET UNITYSDK_OFFSET(0xAF92CF0)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_TRYRESTORENORMALRENDER_OFFSET UNITYSDK_OFFSET(0xAF91A60)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_UPDATEMESSAGES_OFFSET UNITYSDK_OFFSET(0xAF92020)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_UPDATETRIANGLECOUNT_OFFSET UNITYSDK_OFFSET(0xAF92290)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0xAF93200)
#define MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0xAF94840)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int MultiPassLodRenderer_TypeDefinitionIndex = 5689;

	class MultiPassLodRenderer : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet__MultiPass_CurrentDrawingProgress()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MultiPassLodRenderer_TypeDefinitionIndex)->GetStaticField(0x7B78, 1);
		}
		// static const ::System::Int32 DRAW_COUNT_MAX = 0x15; // 0x0
		// static const ::System::Int32 DRAW_COUNT_MIN = 0x3; // 0x0
		// static const ::System::Int32 MULTI_PASS_LOD_LEVEL = 0x0; // 0x0
		::UnityEngine::Renderer* renderer; // 0x20
		::UnityEngine::MiHoYoLodLoader* mhyLodLoader; // 0x28
		::UnityEngine::Mesh* simplifiedMesh; // 0x30
		::System::Int32 drawCount; // 0x38
		::System::Boolean _forceInit; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Int32 _clampedDrawCount; // 0x40
		::System::Single _lastDrawCountScale; // 0x44
		::System::Boolean _enableDisabledPreview; // 0x48
		::System::Boolean _normalRenderRestored; // 0x49
		::System::Byte _padding1[0x6];
		::F14153724FBB4353* _rendererExtHandle; // 0x50
		::UnityEngine::MaterialPropertyBlock* _mpb; // 0x58
		::Il2CppArray<::System::Single>* _currentDrawingProgressArray; // 0x60
		::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Material*>* _originalMaterials; // 0x68
		::Il2CppArray<::UnityEngine::Material*>* _multiPassMaterials; // 0x70
		::UnityEngine::Matrix4x4 _lastMatrix; // 0x78
		::Il2CppArray<::UnityEngine::Matrix4x4>* _matrices; // 0xB8
		::System::String* _infoMessage; // 0xC0
		::System::String* _errorMessage; // 0xC8
		::System::String* _warningMessage; // 0xD0
		::System::String* _enableDisabledPreviewButtonName; // 0xD8
		::System::Int32 _triangleCount; // 0xE0
		::System::Int32 _vertexCount; // 0xE4

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER__CTOR_OFFSET))(this);
		}

		::System::Void TryRestoreNormalRender(::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_TRYRESTORENORMALRENDER_OFFSET))(this, AA42E5E4C6D1A694);
		}

		::System::Void Help()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_HELP_OFFSET))(this);
		}

		::System::Void UpdateMessages()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_UPDATEMESSAGES_OFFSET))(this);
		}

		static ::System::Single GetDrawCountScale()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_GETDRAWCOUNTSCALE_OFFSET))();
		}

		::System::Boolean HasErrorMessage()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_HASERRORMESSAGE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_ONENABLE_OFFSET))(this);
		}

		::System::Boolean HasWarningMessage()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_HASWARNINGMESSAGE_OFFSET))(this);
		}

		::System::Void EnsureReferences()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_ENSUREREFERENCES_OFFSET))(this);
		}

		::System::Void DrawMultiPass()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_DRAWMULTIPASS_OFFSET))(this);
		}

		::System::Void SwitchMobilePreview()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_SWITCHMOBILEPREVIEW_OFFSET))(this);
		}

		::System::Void CacheOriginalMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_CACHEORIGINALMATERIALS_OFFSET))(this);
		}

		::System::Boolean HasInfoMessage()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_HASINFOMESSAGE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Render()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_RENDER_OFFSET))(this);
		}

		::System::Void InitLodData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_INITLODDATA_OFFSET))(this);
		}

		::System::Void SetOriginalGBufferPass(::System::Boolean A22745965382A559, ::System::String* BB8014CF68A121E0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_SETORIGINALGBUFFERPASS_OFFSET))(this, A22745965382A559, BB8014CF68A121E0);
		}

		::System::Boolean PrepareMultiPassMaterials()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_PREPAREMULTIPASSMATERIALS_OFFSET))(this);
		}

		::System::Void PrepareDrawParameters(::System::Single BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_PREPAREDRAWPARAMETERS_OFFSET))(this, BE6B880A8A179B1B);
		}

		::System::Void UpdateTriangleCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_UPDATETRIANGLECOUNT_OFFSET))(this);
		}

		::System::Boolean ShouldUseMultiPass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_SHOULDUSEMULTIPASS_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MULTIPASSLODRENDERER_LATEUPDATE_OFFSET))(this);
		}
	};
}
