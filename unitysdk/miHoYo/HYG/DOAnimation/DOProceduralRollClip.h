#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class DOActionClipConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_APPLYROTATION_OFFSET UNITYSDK_OFFSET(0xD4128A0)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD411DE0)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_GETTARGETOBJ_OFFSET UNITYSDK_OFFSET(0xD4118E0)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_LINK_OFFSET UNITYSDK_OFFSET(0xD413730)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_MARKSUPERSEDED_OFFSET UNITYSDK_OFFSET(0xD413650)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xD411780)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_RESOLVERADIUS_OFFSET UNITYSDK_OFFSET(0xD412270)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_SAVECARRYSPEED_OFFSET UNITYSDK_OFFSET(0xD412F10)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_TICKFRAME_OFFSET UNITYSDK_OFFSET(0xD4130C0)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_UNLINK_OFFSET UNITYSDK_OFFSET(0xD412E60)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD412D80)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD413700)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xD412E00)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP___IFIXBASEPROXY_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD413AA0)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP___IFIXBASEPROXY_LINK_OFFSET UNITYSDK_OFFSET(0xD4136F0)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xD411770)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP___IFIXBASEPROXY_UNLINK_OFFSET UNITYSDK_OFFSET(0xD413720)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOProceduralRollClip_TypeDefinitionIndex = 18461;

	class DOProceduralRollClip
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::KeyValuePair_2<::System::Single, ::System::Single>>** StaticGet_s_speedCarry()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::KeyValuePair_2<::System::Single, ::System::Single>>**)Il2CppClass::FromTypeDefinitionIndex(DOProceduralRollClip_TypeDefinitionIndex)->GetStaticField(0x10C50, 2);
		}
		// static const ::System::Single CarryValidSeconds; // 0x0
		// static const ::System::Single MovementDeadzone; // 0x0
		// static const ::System::Single MoveSpeedFilterTime; // 0x0
		::UnityEngine::Transform* _rotateObj; // 0x30
		::System::Single _filteredSpeed; // 0x38
		::System::Boolean _detached; // 0x3C
		::System::Boolean _active; // 0x3D
		::System::Byte _padding0[0x2];
		::System::Single _speedVelocity; // 0x40
		::System::Byte _padding1[0x4];
		::System::UInt64 _ownerKey; // 0x48
		::UnityEngine::Quaternion _accumulatedRot; // 0x50
		::UnityEngine::Vector3 _lastWorldPos; // 0x60
		::System::Single _radius; // 0x6C
		::System::Boolean _superseded; // 0x70
		::System::Boolean _hasLastPos; // 0x71
		::System::Boolean _hasAccumulatedRot; // 0x72
		::System::Byte _padding2[0x1];
		::System::Single _smoothedSpeed; // 0x74

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP__CTOR_1_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET))(this);
		}

		::UnityEngine::Transform* GetTargetObj()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_GETTARGETOBJ_OFFSET))(this);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_EVALUATE_OFFSET))(this);
		}

		::System::Single ResolveRadius(::UnityEngine::Transform* E6305A864FEE47A4)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_RESOLVERADIUS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_UNLINK_OFFSET))(this);
		}

		::System::Boolean TickFrame(::System::Single BD42F009B59E4028)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_TICKFRAME_OFFSET))(this, BD42F009B59E4028);
		}

		::System::Void MarkSuperseded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_MARKSUPERSEDED_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_ONRECYCLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP___IFIXBASEPROXY_LINK_OFFSET))(this);
		}

		::System::Void SaveCarrySpeed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_SAVECARRYSPEED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP___IFIXBASEPROXY_UNLINK_OFFSET))(this);
		}

		::System::Void Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_LINK_OFFSET))(this);
		}

		::System::Void ApplyRotation(::System::Single E5287A500EB71D9D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP_APPLYROTATION_OFFSET))(this, E5287A500EB71D9D);
		}

		::System::Void __iFixBaseProxy_Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIP___IFIXBASEPROXY_EVALUATE_OFFSET))(this);
		}
	};
}
