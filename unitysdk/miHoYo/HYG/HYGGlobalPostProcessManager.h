#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EGlobalPostProcessPriority.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering { class VolumeComponent; }
namespace UnityEngine::Rendering { class VolumeProfile; }
namespace XLua { class LuaFunction; }
namespace miHoYo::HYG { class HYGGlobalPostProcessManager_GlobalPostProcessProfileInfo; }
namespace miHoYo::HYG { class HYGGlobalPostProcessManager_PostLerpRunner; }

#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ADDCOMPONENTINPOOL_OFFSET UNITYSDK_OFFSET(0xB55B110)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_APPLYCOMMONUSEPROFILE_OFFSET UNITYSDK_OFFSET(0xB5581C0)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_BEGINLERP_1_OFFSET UNITYSDK_OFFSET(0xB557CF0)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_BEGINLERP_OFFSET UNITYSDK_OFFSET(0xB55AA20)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_COPYCOMPONENT_OFFSET UNITYSDK_OFFSET(0xB558BD0)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0xB55D790)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_DISABLEBLUR_OFFSET UNITYSDK_OFFSET(0xB55AD50)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_DISABLECOLORADJUSTMENTS_OFFSET UNITYSDK_OFFSET(0xB55B4D0)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_DISABLECOLORGRADING_OFFSET UNITYSDK_OFFSET(0xB55C380)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_DISABLEGLOBALVOLUME_OFFSET UNITYSDK_OFFSET(0xB557980)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_DISABLEMHYDEPTHOFFIELD_OFFSET UNITYSDK_OFFSET(0xB55D120)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_DISABLETONEMAPPING_OFFSET UNITYSDK_OFFSET(0xB55B5A0)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_DISACTIVECOMMONUSECOMPONENT_1_OFFSET UNITYSDK_OFFSET(0xB55C780)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ENABLEBLUR_OFFSET UNITYSDK_OFFSET(0xB559E40)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ENABLECOLORADJUSTMENTS_OFFSET UNITYSDK_OFFSET(0xB559630)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ENABLECOLORGRADING_OFFSET UNITYSDK_OFFSET(0xB55D4E0)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ENABLECOMMONUSECOMPONENT_1_OFFSET UNITYSDK_OFFSET(0xB55B670)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ENABLEGLOBALVOLUME_OFFSET UNITYSDK_OFFSET(0xB55A740)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ENABLEMHYDEPTHOFFIELD_OFFSET UNITYSDK_OFFSET(0xB5580A0)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ENABLETONEMAPPING_OFFSET UNITYSDK_OFFSET(0xB55AFD0)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_FINDLERPRUNNER_OFFSET UNITYSDK_OFFSET(0xB55A410)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_FINDVOLUMEPROFILEINFO_OFFSET UNITYSDK_OFFSET(0xB55A7F0)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_GET_PROFILES_OFFSET UNITYSDK_OFFSET(0xB558860)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_HASANYOVERRIDE_OFFSET UNITYSDK_OFFSET(0xB559B60)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_INITBLURPROFILE_OFFSET UNITYSDK_OFFSET(0xB557F30)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_INITCOMMONUSECOMPONENT_OFFSET UNITYSDK_OFFSET(0xB55A5A0)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_INITGLOBALVOLUME_OFFSET UNITYSDK_OFFSET(0xB55BD50)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_INITZOOMPROFILE_OFFSET UNITYSDK_OFFSET(0xB55D620)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xB55D080)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ITERCOMPONENT_OFFSET UNITYSDK_OFFSET(0xB55C450)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_LERPBLUR_OFFSET UNITYSDK_OFFSET(0xB557A30)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_OVERRIDECOMPONENT_OFFSET UNITYSDK_OFFSET(0xB559770)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_OVERRIDEPOSTPROCESSVOLUMECOMPONENT_OFFSET UNITYSDK_OFFSET(0xB558700)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_REMOVECOMMONUSECOMPONENT_1_OFFSET UNITYSDK_OFFSET(0xB55D370)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_REMOVELERP_OFFSET UNITYSDK_OFFSET(0xB55D1D0)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_RESETGLOBALVOLUME_OFFSET UNITYSDK_OFFSET(0xB5574F0)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_SORTBYPRIORITY_OFFSET UNITYSDK_OFFSET(0xB55BAA0)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_TOGGLEZOOMEFFECT_OFFSET UNITYSDK_OFFSET(0xB55B3F0)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_TRYAPPLYPROFILE_OFFSET UNITYSDK_OFFSET(0xB55A150)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_TRYGETCOMPONENTFROMMPOOL_OFFSET UNITYSDK_OFFSET(0xB558A70)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_TRYGETVOLUMEPROFILEINFO_OFFSET UNITYSDK_OFFSET(0xB5584E0)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_UNAPPLYPROFILE_1_OFFSET UNITYSDK_OFFSET(0xB55AE00)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_UNAPPLYPROFILE_OFFSET UNITYSDK_OFFSET(0xB558300)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_UPDATELERPSPEED_OFFSET UNITYSDK_OFFSET(0xB55C140)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_UPDATELERP_OFFSET UNITYSDK_OFFSET(0xB55BF00)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xB558870)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HYGGlobalPostProcessManager_TypeDefinitionIndex = 7908;

	class HYGGlobalPostProcessManager : public ::miHoYo::HYG::GlobalManager
	{
	public:
		::UnityEngine::Rendering::Volume* globalPostProcessVolume; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* _volumeProfileGetBuff; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* _profiles; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* _postLerpRunners; // 0x30
		::UnityEngine::Rendering::VolumeProfile* _blurPostProcessProfiler; // 0x38
		::UnityEngine::Rendering::VolumeProfile* _cameraZoomProfile; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeComponent*>*>* _volumeComponentsPool; // 0x48
		::UnityEngine::Rendering::VolumeProfile* _commonUseProfile; // 0x50
		::System::Boolean bEnableOverride; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void ResetGlobalVolume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_RESETGLOBALVOLUME_OFFSET))(this);
		}

		::System::Void DisableGlobalVolume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_DISABLEGLOBALVOLUME_OFFSET))(this);
		}

		::System::UInt32 LerpBlur(::System::Single EF9C6A6EB2FE8272, ::System::Single B1B7E3879C4962B8, ::System::Single E0EEEECAFBF95609, ::System::Single B96FF802CF1F7345, ::System::Single BA05C3196D1C2BC4, ::System::Single BA98056B084D16B2, ::System::Boolean BA61149C2235D411)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_LERPBLUR_OFFSET))(this, EF9C6A6EB2FE8272, B1B7E3879C4962B8, E0EEEECAFBF95609, B96FF802CF1F7345, BA05C3196D1C2BC4, BA98056B084D16B2, BA61149C2235D411);
		}

		::System::Void InitBlurProfile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_INITBLURPROFILE_OFFSET))(this);
		}

		::System::Void EnableMHYDepthOfField()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ENABLEMHYDEPTHOFFIELD_OFFSET))(this);
		}

		::System::Void UnapplyProfile(::miHoYo::HYG::EGlobalPostProcessPriority FC7CEA385CCF52E8)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EGlobalPostProcessPriority))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_UNAPPLYPROFILE_OFFSET))(this, FC7CEA385CCF52E8);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_Profiles()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_GET_PROFILES_OFFSET))(this);
		}

		::UnityEngine::Rendering::VolumeComponent* TryGetComponentFrommPool(::System::Type* E51B4BD0F7716B70)
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_TRYGETCOMPONENTFROMMPOOL_OFFSET))(this, E51B4BD0F7716B70);
		}

		::System::Void CopyComponent(::UnityEngine::Rendering::VolumeComponent* E28DC5FAD260D70E, ::UnityEngine::Rendering::VolumeComponent* A081FAC2E1B4D18D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeComponent*, ::UnityEngine::Rendering::VolumeComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_COPYCOMPONENT_OFFSET))(this, E28DC5FAD260D70E, A081FAC2E1B4D18D);
		}

		::System::Void EnableColorAdjustments()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ENABLECOLORADJUSTMENTS_OFFSET))(this);
		}

		::System::Void OverrideComponent(::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeComponent*>* F1E6B81FCABF775F, ::System::Single FE3D31F51F9DBF9C, ::miHoYo::HYG::EGlobalPostProcessPriority A299E782D6C666C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeComponent*>*, ::System::Single, ::miHoYo::HYG::EGlobalPostProcessPriority))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_OVERRIDECOMPONENT_OFFSET))(this, F1E6B81FCABF775F, FE3D31F51F9DBF9C, A299E782D6C666C7);
		}

		::System::Void EnableBlur(::System::Single EF9C6A6EB2FE8272, ::System::Single B1B7E3879C4962B8, ::System::Single E0EEEECAFBF95609, ::System::Single B96FF802CF1F7345)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ENABLEBLUR_OFFSET))(this, EF9C6A6EB2FE8272, B1B7E3879C4962B8, E0EEEECAFBF95609, B96FF802CF1F7345);
		}

		static ::System::Boolean HasAnyOverride(::UnityEngine::Rendering::VolumeComponent* E840D415314A6831)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::VolumeComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_HASANYOVERRIDE_OFFSET))(E840D415314A6831);
		}

		::miHoYo::HYG::HYGGlobalPostProcessManager_PostLerpRunner* FindLerpRunner(::System::UInt32 FF6CB6FBF4A8BE1F)
		{
			return ((::miHoYo::HYG::HYGGlobalPostProcessManager_PostLerpRunner*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_FINDLERPRUNNER_OFFSET))(this, FF6CB6FBF4A8BE1F);
		}

		::System::Void InitCommonUseComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_INITCOMMONUSECOMPONENT_OFFSET))(this);
		}

		::System::Void EnableGlobalVolume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ENABLEGLOBALVOLUME_OFFSET))(this);
		}

		::System::Void ApplyCommonUseProfile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_APPLYCOMMONUSEPROFILE_OFFSET))(this);
		}

		::miHoYo::HYG::HYGGlobalPostProcessManager_GlobalPostProcessProfileInfo* FindVolumeProfileInfo(::miHoYo::HYG::EGlobalPostProcessPriority A299E782D6C666C7, ::UnityEngine::Rendering::VolumeProfile* FB4CDA1520F3ECBF)
		{
			return ((::miHoYo::HYG::HYGGlobalPostProcessManager_GlobalPostProcessProfileInfo*(*)(::PVOID, ::miHoYo::HYG::EGlobalPostProcessPriority, ::UnityEngine::Rendering::VolumeProfile*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_FINDVOLUMEPROFILEINFO_OFFSET))(this, A299E782D6C666C7, FB4CDA1520F3ECBF);
		}

		::System::Boolean TryApplyProfile(::miHoYo::HYG::EGlobalPostProcessPriority FC7CEA385CCF52E8, ::UnityEngine::Rendering::VolumeProfile* F0369F9C2BD71885, ::System::Single B00BD963C0B3C864)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::EGlobalPostProcessPriority, ::UnityEngine::Rendering::VolumeProfile*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_TRYAPPLYPROFILE_OFFSET))(this, FC7CEA385CCF52E8, F0369F9C2BD71885, B00BD963C0B3C864);
		}

		::System::UInt32 BeginLerp(::UnityEngine::Rendering::VolumeComponent* E840D415314A6831, ::UnityEngine::AnimationCurve* F71B9F5BCA058E0C, ::System::Single BA98056B084D16B2, ::System::Boolean BA61149C2235D411)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::Rendering::VolumeComponent*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_BEGINLERP_OFFSET))(this, E840D415314A6831, F71B9F5BCA058E0C, BA98056B084D16B2, BA61149C2235D411);
		}

		::System::Void DisableBlur()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_DISABLEBLUR_OFFSET))(this);
		}

		::System::Void EnableTonemapping()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ENABLETONEMAPPING_OFFSET))(this);
		}

		::System::Void AddComponentInPool(::UnityEngine::Rendering::VolumeComponent* F742CA028533CE37)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ADDCOMPONENTINPOOL_OFFSET))(this, F742CA028533CE37);
		}

		::System::Void ToggleZoomEffect(::System::Boolean E0A452F8CC55D449)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_TOGGLEZOOMEFFECT_OFFSET))(this, E0A452F8CC55D449);
		}

		::System::Void DisableColorAdjustments()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_DISABLECOLORADJUSTMENTS_OFFSET))(this);
		}

		::System::Void DisableTonemapping()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_DISABLETONEMAPPING_OFFSET))(this);
		}

		::System::Void UnapplyProfile_1(::miHoYo::HYG::EGlobalPostProcessPriority FC7CEA385CCF52E8, ::UnityEngine::Rendering::VolumeProfile* F0369F9C2BD71885)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EGlobalPostProcessPriority, ::UnityEngine::Rendering::VolumeProfile*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_UNAPPLYPROFILE_1_OFFSET))(this, FC7CEA385CCF52E8, F0369F9C2BD71885);
		}

		::UnityEngine::Rendering::VolumeComponent* EnableCommonUseComponent_1(::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ENABLECOMMONUSECOMPONENT_1_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void OverridePostProcessVolumeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_OVERRIDEPOSTPROCESSVOLUMECOMPONENT_OFFSET))(this);
		}

		::System::Void UpdateLerpSpeed(::System::UInt32 E60C781D5FF2FD9B, ::System::Single BA98056B084D16B2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_UPDATELERPSPEED_OFFSET))(this, E60C781D5FF2FD9B, BA98056B084D16B2);
		}

		::System::Void DisableColorGrading()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_DISABLECOLORGRADING_OFFSET))(this);
		}

		::System::Void IterComponent(::XLua::LuaFunction* F062AEE4686C5E39)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::LuaFunction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ITERCOMPONENT_OFFSET))(this, F062AEE4686C5E39);
		}

		::System::Void TryGetVolumeProfileInfo(::miHoYo::HYG::EGlobalPostProcessPriority A299E782D6C666C7, ::System::Collections::Generic::List_1<::System::Object*>*& B9346B139EE46A0C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EGlobalPostProcessPriority, ::System::Collections::Generic::List_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_TRYGETVOLUMEPROFILEINFO_OFFSET))(this, A299E782D6C666C7, B9346B139EE46A0C);
		}

		::System::Void DisActiveCommonUseComponent_1(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_DISACTIVECOMMONUSECOMPONENT_1_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void UpdateLerp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_UPDATELERP_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_INIT_OFFSET))(this);
		}

		::System::Void DisableMHYDepthOfField()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_DISABLEMHYDEPTHOFFIELD_OFFSET))(this);
		}

		::System::Void SortByPriority()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_SORTBYPRIORITY_OFFSET))(this);
		}

		::System::Void RemoveLerp(::System::UInt32 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_REMOVELERP_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void RemoveCommonUseComponent_1(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_REMOVECOMMONUSECOMPONENT_1_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void EnableColorGrading()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_ENABLECOLORGRADING_OFFSET))(this);
		}

		::System::UInt32 BeginLerp_1(::UnityEngine::Rendering::VolumeComponent* E840D415314A6831, ::System::Single BA05C3196D1C2BC4, ::System::Single BA98056B084D16B2, ::System::Boolean BA61149C2235D411)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::Rendering::VolumeComponent*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_BEGINLERP_1_OFFSET))(this, E840D415314A6831, BA05C3196D1C2BC4, BA98056B084D16B2, BA61149C2235D411);
		}

		::System::Void InitZoomProfile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_INITZOOMPROFILE_OFFSET))(this);
		}

		::System::Void InitGlobalVolume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_INITGLOBALVOLUME_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_DESTROY_OFFSET))(this);
		}
	};
}
