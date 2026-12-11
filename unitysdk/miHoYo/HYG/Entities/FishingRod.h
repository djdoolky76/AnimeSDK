#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/FishingState.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"
#include "unitysdk/UnityEngine/Color.h"

class ADC13602E48E5B4F;
class EB9D064597ECEAC6;
class F14153724FBB4353;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class FishingRodObj; }

#define MIHOYO_HYG_ENTITIES_FISHINGROD_BEGINCOLORMOD_OFFSET UNITYSDK_OFFSET(0xC7348E0)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_BEGINSIM_OFFSET UNITYSDK_OFFSET(0xC734C60)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_CLEAR_OFFSET UNITYSDK_OFFSET(0xC733100)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_EATUPDATE_OFFSET UNITYSDK_OFFSET(0xC730070)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_ENDCOLORMOD_OFFSET UNITYSDK_OFFSET(0xC734530)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_GETEMPTYUPDATE_OFFSET UNITYSDK_OFFSET(0xC730EF0)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_GETFISHUPDATE_OFFSET UNITYSDK_OFFSET(0xC7312A0)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_GET_AVATARTRANS_OFFSET UNITYSDK_OFFSET(0xC7342C0)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_GET_CURFISH_OFFSET UNITYSDK_OFFSET(0xC734370)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_GET_STATE_OFFSET UNITYSDK_OFFSET(0xC7338E0)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_ISVALID_OFFSET UNITYSDK_OFFSET(0xC7335B0)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xC72EC60)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_LOSEUPDATE_OFFSET UNITYSDK_OFFSET(0xC730C10)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_ONTOUCH_OFFSET UNITYSDK_OFFSET(0xC72E0E0)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_PERFORMUPDATE_OFFSET UNITYSDK_OFFSET(0xC72D600)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_RESET_OFFSET UNITYSDK_OFFSET(0xC7346A0)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_RODTIPIKUPDATE_OFFSET UNITYSDK_OFFSET(0xC72E260)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_SETCOLOR_OFFSET UNITYSDK_OFFSET(0xC735590)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_SETFISHINGSTATE_OFFSET UNITYSDK_OFFSET(0xC734390)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_SETFISH_OFFSET UNITYSDK_OFFSET(0xC7331B0)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_SETROTANDSCALE_OFFSET UNITYSDK_OFFSET(0xC733E50)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_SETYUPIAOTARGETPOS_OFFSET UNITYSDK_OFFSET(0xC7338F0)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_SETYUXIANUPDATEWHENOFFSCREEN_OFFSET UNITYSDK_OFFSET(0xC72DBE0)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_STRUGGLEUPDATE_OFFSET UNITYSDK_OFFSET(0xC730400)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_SUCCESSUPDATE_OFFSET UNITYSDK_OFFSET(0xC732C00)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_THROWUPDATE_OFFSET UNITYSDK_OFFSET(0xC72F860)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_TOUCHUPDATE_OFFSET UNITYSDK_OFFSET(0xC72FEA0)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_UPDATEYUXIANOFFSCREENBYPOSTURE_OFFSET UNITYSDK_OFFSET(0xC72DA80)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_WAITUPDATE_OFFSET UNITYSDK_OFFSET(0xC72D9E0)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_YUPIAOUPDATE_OFFSET UNITYSDK_OFFSET(0xC72F300)
#define MIHOYO_HYG_ENTITIES_FISHINGROD_YUXIANUPDATE_OFFSET UNITYSDK_OFFSET(0xC731650)
#define MIHOYO_HYG_ENTITIES_FISHINGROD__CCTOR_OFFSET UNITYSDK_OFFSET(0xC735530)
#define MIHOYO_HYG_ENTITIES_FISHINGROD__CTOR_OFFSET UNITYSDK_OFFSET(0xC735300)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FishingRod_TypeDefinitionIndex = 13991;

	class FishingRod : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>** StaticGet__debugRopePts()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(FishingRod_TypeDefinitionIndex)->GetStaticField(0xF888, 2);
		}
		static ::System::Int32* StaticGet_EmissionColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FishingRod_TypeDefinitionIndex)->GetStaticField(0x8B88, 1);
		}
		static ::System::Int32* StaticGet_BaseColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FishingRod_TypeDefinitionIndex)->GetStaticField(0x8B8C, 1);
		}
		::UnityEngine::Transform* _camTransform; // 0x10
		::ADC13602E48E5B4F* _lcfisher; // 0x18
		::System::Collections::Generic::List_1<::F14153724FBB4353*>* _colorHandles; // 0x20
		::UnityEngine::Transform* _fishHead; // 0x28
		::UnityEngine::Transform* _rootdaojvfree; // 0x30
		::miHoYo::HYG::Entities::FishingRodObj* _obj; // 0x38
		::UnityEngine::Transform* _yupiaoAnimTransRootDoajvFree2; // 0x40
		::EB9D064597ECEAC6* _lcfish; // 0x48
		::UnityEngine::GameObject* _goObj; // 0x50
		::UnityEngine::Transform* yupiao; // 0x58
		::UnityEngine::Transform* rodTipIkBone; // 0x60
		::UnityEngine::Transform* dummyYupiao; // 0x68
		::UnityEngine::Vector3 lastYupiaoPos; // 0x70
		::miHoYo::HYG::Entities::FishingState _state; // 0x7C
		::System::Single TipIkEnterDuration; // 0x80
		::System::Single _yupiaoLerpScale; // 0x84
		::UnityEngine::Vector3 lastYupiaoRealTransAnimPos; // 0x88
		::UnityEngine::Vector3 yupiaoVfxPos; // 0x94
		::UnityEngine::Vector3 _lastAvatarPos; // 0xA0
		::UnityEngine::Vector3 yupiaoBeginAxisPos; // 0xAC
		::UnityEngine::Vector3 yupiaoThrowPos; // 0xB8
		::UnityEngine::Vector3 yupiaoAnimPosRootDoajvFree2; // 0xC4
		::UnityEngine::Vector3 yupiaoPos; // 0xD0
		::System::Single TipIkExitDuration; // 0xDC
		::System::Single _jitterTimer; // 0xE0
		::UnityEngine::Vector3 yupiaoAnimEndPos; // 0xE4
		::miHoYo::HYG::HTransform _avatarTrnas; // 0xF0
		::UnityEngine::Quaternion _yupiaoLerpRotation; // 0x118
		::System::Single vfxPosY; // 0x128
		::System::Boolean _stateSwitchedThisFrame; // 0x12C
		::System::Boolean _yuxianOffscreenUpdateEnabled; // 0x12D
		::System::Boolean _dxOpen; // 0x12E
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 _throwBeginDir; // 0x130
		::System::Single ManualIkWeight; // 0x13C
		::miHoYo::HYG::Entities::Entity _owner; // 0x140
		::UnityEngine::Vector3 yupiaoCurPos; // 0x150
		::System::Single _touchDis; // 0x15C
		::UnityEngine::Vector3 _jitterOffset; // 0x160
		::System::Single _tipIkWeight; // 0x16C
		::System::Single _touchDuration; // 0x170
		::System::Single _adjustTimer; // 0x174

		::System::Void _ctor(::miHoYo::HYG::Entities::FishingRodObj* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FishingRodObj*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD__CTOR_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD__CCTOR_OFFSET))();
		}

		::System::Void PerformUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_PERFORMUPDATE_OFFSET))(this);
		}

		::System::Void WaitUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_WAITUPDATE_OFFSET))(this);
		}

		::System::Void UpdateYuxianOffscreenByPosture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_UPDATEYUXIANOFFSCREENBYPOSTURE_OFFSET))(this);
		}

		::System::Void OnTouch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_ONTOUCH_OFFSET))(this);
		}

		::System::Void RodTipIKUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_RODTIPIKUPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate(::ADC13602E48E5B4F* F48919B7B5C7AE62)
		{
			return ((::System::Void(*)(::PVOID, ::ADC13602E48E5B4F*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_LATEUPDATE_OFFSET))(this, F48919B7B5C7AE62);
		}

		::System::Void ThrowUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_THROWUPDATE_OFFSET))(this);
		}

		::System::Void LoseUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_LOSEUPDATE_OFFSET))(this);
		}

		::System::Void SetFish(::EB9D064597ECEAC6* FAA9BB031AE80AA4)
		{
			return ((::System::Void(*)(::PVOID, ::EB9D064597ECEAC6*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_SETFISH_OFFSET))(this, FAA9BB031AE80AA4);
		}

		::System::Void TouchUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_TOUCHUPDATE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_CLEAR_OFFSET))(this);
		}

		::System::Boolean IsValid(::miHoYo::HYG::Entities::Entity F48919B7B5C7AE62)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_ISVALID_OFFSET))(this, F48919B7B5C7AE62);
		}

		::miHoYo::HYG::Entities::FishingState get_State()
		{
			return ((::miHoYo::HYG::Entities::FishingState(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_GET_STATE_OFFSET))(this);
		}

		::System::Boolean SetYupiaoTargetPos(::UnityEngine::Vector3 A2722E359312DB1D, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_SETYUPIAOTARGETPOS_OFFSET))(this, A2722E359312DB1D, AA42E5E4C6D1A694);
		}

		::System::Void GetFishUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_GETFISHUPDATE_OFFSET))(this);
		}

		::System::Void GetEmptyUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_GETEMPTYUPDATE_OFFSET))(this);
		}

		::System::Void YupiaoUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_YUPIAOUPDATE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_CurFish()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_GET_CURFISH_OFFSET))(this);
		}

		::System::Void SetFishingState(::miHoYo::HYG::Entities::FishingState E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FishingState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_SETFISHINGSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void SuccessUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_SUCCESSUPDATE_OFFSET))(this);
		}

		::System::Void EndColorMod()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_ENDCOLORMOD_OFFSET))(this);
		}

		::System::Void SetYuxianUpdateWhenOffscreen(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_SETYUXIANUPDATEWHENOFFSCREEN_OFFSET))(this, B2496B24590517C5);
		}

		::System::Void StruggleUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_STRUGGLEUPDATE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_RESET_OFFSET))(this);
		}

		::System::Void SetRotAndScale()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_SETROTANDSCALE_OFFSET))(this);
		}

		::System::Void BeginColorMod()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_BEGINCOLORMOD_OFFSET))(this);
		}

		::System::Void BeginSim(::miHoYo::HYG::Entities::Entity E066A3A7FCE3DFA2, ::UnityEngine::Vector3 A2722E359312DB1D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_BEGINSIM_OFFSET))(this, E066A3A7FCE3DFA2, A2722E359312DB1D);
		}

		::System::Void YuxianUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_YUXIANUPDATE_OFFSET))(this);
		}

		::System::Void SetColor(::UnityEngine::Color A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_SETCOLOR_OFFSET))(this, A9CF98C4ADA39894);
		}

		::miHoYo::HYG::HTransform get_AvatarTrans()
		{
			return ((::miHoYo::HYG::HTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_GET_AVATARTRANS_OFFSET))(this);
		}

		::System::Void EatUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGROD_EATUPDATE_OFFSET))(this);
		}
	};
}
