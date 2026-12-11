#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ClothPreviewSubtype.h"
#include "unitysdk/PreviewHangerMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSecClassifyCfg.h"

class PreviewLoadingJob;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MiHoYoLodLoader; }
namespace UnityEngine { class SkinnedMeshRenderer; }

#define CLOTHPREVIEW_ALIGNCLOTHANDHANGER_OFFSET UNITYSDK_OFFSET(0xC21CA70)
#define CLOTHPREVIEW_CHECKALLLOADED_OFFSET UNITYSDK_OFFSET(0xC21C6E0)
#define CLOTHPREVIEW_GETHANGERASSETPATH_OFFSET UNITYSDK_OFFSET(0xC21DA10)
#define CLOTHPREVIEW_GETWEARABLESECCLASSIFYCFG_OFFSET UNITYSDK_OFFSET(0xC21E600)
#define CLOTHPREVIEW_HIDESKIN_1_OFFSET UNITYSDK_OFFSET(0xC21D3C0)
#define CLOTHPREVIEW_HIDESKIN_OFFSET UNITYSDK_OFFSET(0xC21E160)
#define CLOTHPREVIEW_LOADASYNC_OFFSET UNITYSDK_OFFSET(0xC21E920)
#define CLOTHPREVIEW_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0xC21CFF0)
#define CLOTHPREVIEW_RELEASEACTION_OFFSET UNITYSDK_OFFSET(0xC21D970)
#define CLOTHPREVIEW_RELEASE_OFFSET UNITYSDK_OFFSET(0xC21DE80)
#define CLOTHPREVIEW_SETUPLOD_OFFSET UNITYSDK_OFFSET(0xC21D550)
#define CLOTHPREVIEW_SETVISIABLE_OFFSET UNITYSDK_OFFSET(0xC21DB80)
#define CLOTHPREVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0xC21DC60)
#define CLOTHPREVIEW__LOADASYNC_B__18_0_OFFSET UNITYSDK_OFFSET(0xC21DE00)
#define CLOTHPREVIEW__LOADASYNC_B__18_1_OFFSET UNITYSDK_OFFSET(0xC21E500)

inline static constexpr unsigned int ClothPreview_TypeDefinitionIndex = 11994;

class ClothPreview : public ::System::Object
{
public:
	static ::UnityEngine::Material** StaticGet_transparentSkinMaterial()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(ClothPreview_TypeDefinitionIndex)->GetStaticField(0xEF00, 2);
	}
	::PreviewHangerMode mode; // 0x10
	::ClothPreviewSubtype subtype; // 0x14
	::System::Collections::Generic::List_1<::System::Int32>* clothID; // 0x18
	::System::UInt32 hangerID; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::GameObject* root; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* clothModels; // 0x30
	::UnityEngine::GameObject* hangerModel; // 0x38
	::System::UInt32 hangerModelHandle; // 0x40
	::System::Boolean shouldHideSkin; // 0x44
	::System::Byte _padding1[0x3];
	::System::Int32 loadCounter; // 0x48
	::System::Byte _padding2[0x4];
	::System::Action* onAllLoaded; // 0x50
	::System::Collections::Generic::List_1<::PreviewLoadingJob*>* jobs; // 0x58
	::System::Boolean isVisiable; // 0x60
	::System::Byte _padding3[0x7];
	::UnityEngine::MiHoYoLodLoader* _lodLoader; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPREVIEW__CTOR_OFFSET))(this);
	}

	::System::Void CheckAllLoaded()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPREVIEW_CHECKALLLOADED_OFFSET))(this);
	}

	::System::Void ReleaseAction()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPREVIEW_RELEASEACTION_OFFSET))(this);
	}

	::System::Void AlignClothAndHanger()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPREVIEW_ALIGNCLOTHANDHANGER_OFFSET))(this);
	}

	::System::String* GetHangerAssetPath()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPREVIEW_GETHANGERASSETPATH_OFFSET))(this);
	}

	::System::Void SetVisiable(::System::Boolean F473CE31FDAFD473)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CLOTHPREVIEW_SETVISIABLE_OFFSET))(this, F473CE31FDAFD473);
	}

	::System::Void _LoadAsync_b__18_0(::PreviewLoadingJob* F879317972E7450D)
	{
		return ((::System::Void(*)(::PVOID, ::PreviewLoadingJob*))((::PBYTE)hIl2Cpp + CLOTHPREVIEW__LOADASYNC_B__18_0_OFFSET))(this, F879317972E7450D);
	}

	::System::Void SetupLod()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPREVIEW_SETUPLOD_OFFSET))(this);
	}

	::System::Void Release()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPREVIEW_RELEASE_OFFSET))(this);
	}

	static ::System::Void HideSkin(::UnityEngine::SkinnedMeshRenderer* B139C40FA156547E)
	{
		return ((::System::Void(*)(::UnityEngine::SkinnedMeshRenderer*))((::PBYTE)hIl2Cpp + CLOTHPREVIEW_HIDESKIN_OFFSET))(B139C40FA156547E);
	}

	::System::Void _LoadAsync_b__18_1(::PreviewLoadingJob* F879317972E7450D)
	{
		return ((::System::Void(*)(::PVOID, ::PreviewLoadingJob*))((::PBYTE)hIl2Cpp + CLOTHPREVIEW__LOADASYNC_B__18_1_OFFSET))(this, F879317972E7450D);
	}

	::miHoYo::HYG::ExcelData::BSecClassifyCfg GetWearableSecClassifyCfg(::System::Int32 B9691324E8B96282)
	{
		return ((::miHoYo::HYG::ExcelData::BSecClassifyCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CLOTHPREVIEW_GETWEARABLESECCLASSIFYCFG_OFFSET))(this, B9691324E8B96282);
	}

	::System::Void LoadAsync(::System::Action* E9D9847C62D99D1C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CLOTHPREVIEW_LOADASYNC_OFFSET))(this, E9D9847C62D99D1C);
	}

	::System::Void HideSkin_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPREVIEW_HIDESKIN_1_OFFSET))(this);
	}

	::System::Void PlayAnimation()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPREVIEW_PLAYANIMATION_OFFSET))(this);
	}
};
