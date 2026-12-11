#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ExplosionParticle_SpinState.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture; }

#define MIHOYO_HYG_EXPLOSIONPARTICLE_APPLYSPINROTATION_OFFSET UNITYSDK_OFFSET(0xD48AEC0)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_BEGINSPIN_OFFSET UNITYSDK_OFFSET(0xD48A500)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_CAPTUREBASEROTATION_OFFSET UNITYSDK_OFFSET(0xD48BBB0)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_CLEARPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0xD48B360)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_FINDHIDDENSTARTNORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0xD48A020)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_FLUSHCOMPLETECALLBACK_OFFSET UNITYSDK_OFFSET(0xD48AD30)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_GETPROPERTYBLOCKTEXTURE_OFFSET UNITYSDK_OFFSET(0xD48C930)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_GETSPINDURATION_OFFSET UNITYSDK_OFFSET(0xD48B250)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_GET_ISSPINNING_OFFSET UNITYSDK_OFFSET(0xD48B300)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_GET_NORMALIZEDSPINPROGRESS_OFFSET UNITYSDK_OFFSET(0xD48B170)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD48C880)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_NOTIFYHIDDENIFNEEDED_OFFSET UNITYSDK_OFFSET(0xD48BD30)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD48C0F0)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD48BE50)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_READCURRENTOPACITY_OFFSET UNITYSDK_OFFSET(0xD48B430)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_RECORDLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xD48C320)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_SETNEWEFFECT_OFFSET UNITYSDK_OFFSET(0xD48CA30)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_SETPROPERTYBLOCKTEXTURE_OFFSET UNITYSDK_OFFSET(0xD48C520)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_STARTSPINFROMHIDDEN_OFFSET UNITYSDK_OFFSET(0xD489F50)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_STARTSPIN_1_OFFSET UNITYSDK_OFFSET(0xD48BFA0)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_STARTSPIN_2_OFFSET UNITYSDK_OFFSET(0xD48C7B0)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_STARTSPIN_OFFSET UNITYSDK_OFFSET(0xD48AE10)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_STOPSPININSTANT_OFFSET UNITYSDK_OFFSET(0xD48A980)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_TICKSPIN_OFFSET UNITYSDK_OFFSET(0xD48B630)
#define MIHOYO_HYG_EXPLOSIONPARTICLE_WRITEOPACITY_OFFSET UNITYSDK_OFFSET(0xD48AB50)
#define MIHOYO_HYG_EXPLOSIONPARTICLE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD48B310)
#define MIHOYO_HYG_EXPLOSIONPARTICLE__CTOR_OFFSET UNITYSDK_OFFSET(0xD48C660)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExplosionParticle_TypeDefinitionIndex = 18625;

	class ExplosionParticle : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet__Transparency()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ExplosionParticle_TypeDefinitionIndex)->GetStaticField(0x9610, 1);
		}
		static ::System::Int32* StaticGet__BaseMap()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ExplosionParticle_TypeDefinitionIndex)->GetStaticField(0x9614, 1);
		}
		::System::Int32 seed; // 0x20
		::UnityEngine::Vector3 targetLocalPosition; // 0x24
		::UnityEngine::Vector3 targetLocalScale; // 0x30
		::System::Boolean isText; // 0x3C
		::System::Byte _padding0[0x3];
		::UnityEngine::GameObject* _newEffect; // 0x40
		::UnityEngine::Renderer* _renderer; // 0x48
		::UnityEngine::MaterialPropertyBlock* propertyBlock; // 0x50
		::System::Single spinTurns; // 0x58
		::System::Single spinDuration; // 0x5C
		::System::Single spinSpeedMultiplier; // 0x60
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* spinProgressCurve; // 0x68
		::UnityEngine::AnimationCurve* spinOpacityCurve; // 0x70
		::System::Single spinHiddenThreshold; // 0x78
		::miHoYo::HYG::ExplosionParticle_SpinState _spinState; // 0x7C
		::System::Single _spinTime; // 0x80
		::System::Single _baseOpacity; // 0x84
		::UnityEngine::Quaternion _lastBaseRotation; // 0x88
		::UnityEngine::Quaternion _appliedRotation; // 0x98
		::System::Boolean _wasHidden; // 0xA8
		::System::Byte _padding2[0x3];
		::System::Int32 _spinEpoch; // 0xAC
		::System::Action_1<::miHoYo::HYG::ExplosionParticle*>* _hiddenCallback; // 0xB0
		::System::Action_2<::miHoYo::HYG::ExplosionParticle*, ::System::Boolean>* _completeCallback; // 0xB8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE__CTOR_OFFSET))(this);
		}

		::System::Void StartSpinFromHidden(::System::Action_2<::miHoYo::HYG::ExplosionParticle*, ::System::Boolean>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::ExplosionParticle*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_STARTSPINFROMHIDDEN_OFFSET))(this, AC076349D84DE1D2);
		}

		::System::Single FindHiddenStartNormalizedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_FINDHIDDENSTARTNORMALIZEDTIME_OFFSET))(this);
		}

		::System::Void StopSpinInstant()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_STOPSPININSTANT_OFFSET))(this);
		}

		::System::Void StartSpin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_STARTSPIN_OFFSET))(this);
		}

		::System::Void WriteOpacity(::System::Single B7F5BE3E4DC01D59)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_WRITEOPACITY_OFFSET))(this, B7F5BE3E4DC01D59);
		}

		::System::Void ApplySpinRotation(::UnityEngine::Quaternion FD7CE4A949639D87, ::System::Single F94EBBF50F4E7D67)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_APPLYSPINROTATION_OFFSET))(this, FD7CE4A949639D87, F94EBBF50F4E7D67);
		}

		::System::Single get_NormalizedSpinProgress()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_GET_NORMALIZEDSPINPROGRESS_OFFSET))(this);
		}

		::System::Boolean get_IsSpinning()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_GET_ISSPINNING_OFFSET))(this);
		}

		::System::Void ClearPropertyBlock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_CLEARPROPERTYBLOCK_OFFSET))(this);
		}

		::System::Void BeginSpin(::System::Action_1<::miHoYo::HYG::ExplosionParticle*>* A4CFFE0C97739A76, ::System::Action_2<::miHoYo::HYG::ExplosionParticle*, ::System::Boolean>* AC076349D84DE1D2, ::System::Single F1298DAF2D210AB6, ::System::Boolean A5BCC1A01864C8CC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::ExplosionParticle*>*, ::System::Action_2<::miHoYo::HYG::ExplosionParticle*, ::System::Boolean>*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_BEGINSPIN_OFFSET))(this, A4CFFE0C97739A76, AC076349D84DE1D2, F1298DAF2D210AB6, A5BCC1A01864C8CC);
		}

		::System::Void TickSpin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_TICKSPIN_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_ONENABLE_OFFSET))(this);
		}

		::UnityEngine::Quaternion CaptureBaseRotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_CAPTUREBASEROTATION_OFFSET))(this);
		}

		::System::Void StartSpin_1(::System::Single E6212AECF9BC5B94, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::AnimationCurve* BEA369583C486EAB, ::UnityEngine::AnimationCurve* A681E502CDFD5417, ::System::Action_1<::miHoYo::HYG::ExplosionParticle*>* A4CFFE0C97739A76, ::System::Action_2<::miHoYo::HYG::ExplosionParticle*, ::System::Boolean>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::System::Action_1<::miHoYo::HYG::ExplosionParticle*>*, ::System::Action_2<::miHoYo::HYG::ExplosionParticle*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_STARTSPIN_1_OFFSET))(this, E6212AECF9BC5B94, AFD5C6E23FE127FA, BEA369583C486EAB, A681E502CDFD5417, A4CFFE0C97739A76, AC076349D84DE1D2);
		}

		::System::Void NotifyHiddenIfNeeded(::System::Single B7F5BE3E4DC01D59)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_NOTIFYHIDDENIFNEEDED_OFFSET))(this, B7F5BE3E4DC01D59);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_ONDISABLE_OFFSET))(this);
		}

		::System::Void RecordLocalPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_RECORDLOCALPOSITION_OFFSET))(this);
		}

		::System::Void SetPropertyBlockTexture(::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_SETPROPERTYBLOCKTEXTURE_OFFSET))(this, B8D498C47B287F78);
		}

		::System::Void StartSpin_2(::System::Action_1<::miHoYo::HYG::ExplosionParticle*>* A4CFFE0C97739A76, ::System::Action_2<::miHoYo::HYG::ExplosionParticle*, ::System::Boolean>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::ExplosionParticle*>*, ::System::Action_2<::miHoYo::HYG::ExplosionParticle*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_STARTSPIN_2_OFFSET))(this, A4CFFE0C97739A76, AC076349D84DE1D2);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_LATEUPDATE_OFFSET))(this);
		}

		::System::Void FlushCompleteCallback(::System::Boolean F2CD5479652AE2A5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_FLUSHCOMPLETECALLBACK_OFFSET))(this, F2CD5479652AE2A5);
		}

		::System::Single GetSpinDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_GETSPINDURATION_OFFSET))(this);
		}

		::UnityEngine::Texture* GetPropertyBlockTexture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_GETPROPERTYBLOCKTEXTURE_OFFSET))(this);
		}

		::System::Void SetNewEffect(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_SETNEWEFFECT_OFFSET))(this, B2496B24590517C5);
		}

		::System::Single ReadCurrentOpacity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPLOSIONPARTICLE_READCURRENTOPACITY_OFFSET))(this);
		}
	};
}
