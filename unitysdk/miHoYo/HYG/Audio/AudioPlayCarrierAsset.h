#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AkGameObj;
class AkObstructionOcclusionValues;
class AkObstructionOcclusionValuesArray;
class AkPositionArray;
class AkRoomAwareObject;
class AkVector64;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_ACTIVATE_OFFSET UNITYSDK_OFFSET(0x8B587F0)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_ADDPOSITION_OFFSET UNITYSDK_OFFSET(0x8B585F0)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_CLEARMULTIPLEOBSTRUCTIONANDOCCLUSION_OFFSET UNITYSDK_OFFSET(0x8B5A920)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_CLEAROBSTRUCTIONANDOCCLUSIONFORPOOL_OFFSET UNITYSDK_OFFSET(0x8B5AE90)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_ENSUREOBSWRAPPERCACHE_OFFSET UNITYSDK_OFFSET(0x8B58340)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_GETMULTIPOSITION_OFFSET UNITYSDK_OFFSET(0x8B59F90)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_GET_AUDIOOBJ_OFFSET UNITYSDK_OFFSET(0x8B5A120)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_GET_ISINPOOL_OFFSET UNITYSDK_OFFSET(0x8B5A5E0)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_GET_ISMULTIPOSITION_OFFSET UNITYSDK_OFFSET(0x8B59830)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_GET_MULTIPOSITIONCOUNT_OFFSET UNITYSDK_OFFSET(0x8B5A840)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_GET_ORIGINALOBJ_OFFSET UNITYSDK_OFFSET(0x8B5A830)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_INITPOSITION_OFFSET UNITYSDK_OFFSET(0x8B58170)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_MODIFYPOSITION_OFFSET UNITYSDK_OFFSET(0x8B5A390)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_REFRESHROOMAWARESTATE_OFFSET UNITYSDK_OFFSET(0x8B59580)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_RELEASE_OFFSET UNITYSDK_OFFSET(0x8B5ADD0)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_RESETPOSITION_OFFSET UNITYSDK_OFFSET(0x8B5A720)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_RESETTRACKEDGAMESYNC_OFFSET UNITYSDK_OFFSET(0x8B58890)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_RESETWWISESTATEFORPOOL_OFFSET UNITYSDK_OFFSET(0x8B5ACF0)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_RESET_OFFSET UNITYSDK_OFFSET(0x8B5AB00)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_RETAIN_OFFSET UNITYSDK_OFFSET(0x8B5A540)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_SETMULTIPLEOBSTRUCTIONANDOCCLUSION_OFFSET UNITYSDK_OFFSET(0x8B5A1A0)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_SETMULTIPLEPOSITIONS_OFFSET UNITYSDK_OFFSET(0x8B58CC0)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_SETOBSTRUCTIONANDOCCLUSIONCACHED_OFFSET UNITYSDK_OFFSET(0x8B58AA0)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_SETOBSTRUCTIONANDOCCLUSION_OFFSET UNITYSDK_OFFSET(0x8B59650)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_SETORIGINALOBJ_OFFSET UNITYSDK_OFFSET(0x8B58FF0)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x8B59850)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_SETROOMAWAREENABLED_OFFSET UNITYSDK_OFFSET(0x8B58E20)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_TICK_OFFSET UNITYSDK_OFFSET(0x8B5A5F0)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_TRACKRTPC_OFFSET UNITYSDK_OFFSET(0x8B58530)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_TRACKSWITCH_OFFSET UNITYSDK_OFFSET(0x8B5A860)
#define MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x8B5B050)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioPlayCarrierAsset_TypeDefinitionIndex = 20555;

	class AudioPlayCarrierAsset : public ::System::Object
	{
	public:
		static ::UnityEngine::Transform** StaticGet_root()
		{
			return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(AudioPlayCarrierAsset_TypeDefinitionIndex)->GetStaticField(0x7280, 2);
		}
		::AkRoomAwareObject* _akRoomAwareObject; // 0x10
		::System::Collections::Generic::List_1<::AkObstructionOcclusionValues*>* _cachedObsWrappers; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _cachedMultiPositions; // 0x20
		::UnityEngine::Transform* _originalTrans; // 0x28
		::AkGameObj* _akGameObj; // 0x30
		::UnityEngine::Transform* _audioTrans; // 0x38
		::UnityEngine::BoxCollider* _audioCollider; // 0x40
		::UnityEngine::GameObject* _audioObj; // 0x48
		::AkPositionArray* _positionArray; // 0x50
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _dirtySwitchGroupIds; // 0x58
		::UnityEngine::GameObject* _originalObj; // 0x60
		::UnityEngine::GameObject* _lastObsOccListener; // 0x68
		::AkObstructionOcclusionValuesArray* _akObstructionOcclusionValuesArray; // 0x70
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _dirtyRtpcIds; // 0x78
		::System::Double _timer; // 0x80
		::UnityEngine::Vector3 _rotOffset; // 0x88
		::UnityEngine::Vector3 _posOffset; // 0x94
		::System::Int32 originalObjId; // 0xA0
		::System::Single _lastSetPositionFrameIndex; // 0xA4
		::System::Boolean _isInPool; // 0xA8
		::System::Nullable_1<::System::Boolean> _roomAwareEnabled; // 0xA9
		::System::Int32 _refCount; // 0xAC
		::System::IntPtr _cachedObsBuffer; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET__CTOR_OFFSET))(this);
		}

		::System::Void InitPosition(::System::UInt32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_INITPOSITION_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Void EnsureObsWrapperCache(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_ENSUREOBSWRAPPERCACHE_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Void TrackRTPC(::System::UInt32 B01FFC44E3F4CBAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_TRACKRTPC_OFFSET))(this, B01FFC44E3F4CBAE);
		}

		::System::Void AddPosition(::AkVector64* A63B5893CA16FB8D, ::UnityEngine::Vector3 FF581B637F99B8F8, ::UnityEngine::Vector3 F0B9495A8426EC70)
		{
			return ((::System::Void(*)(::PVOID, ::AkVector64*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_ADDPOSITION_OFFSET))(this, A63B5893CA16FB8D, FF581B637F99B8F8, F0B9495A8426EC70);
		}

		::System::Void Activate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_ACTIVATE_OFFSET))(this);
		}

		::System::Void ResetTrackedGameSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_RESETTRACKEDGAMESYNC_OFFSET))(this);
		}

		::System::Void SetObstructionAndOcclusionCached(::System::Int32 A49D34EC4D431153, ::System::Single AEE9C9B959DF5FC9, ::System::Single F5790EBB2C1A455F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_SETOBSTRUCTIONANDOCCLUSIONCACHED_OFFSET))(this, A49D34EC4D431153, AEE9C9B959DF5FC9, F5790EBB2C1A455F);
		}

		::System::Void SetMultiplePositions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_SETMULTIPLEPOSITIONS_OFFSET))(this);
		}

		::System::Void SetRoomAwareEnabled(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_SETROOMAWAREENABLED_OFFSET))(this, A22745965382A559);
		}

		::System::Void SetOriginalObj(::UnityEngine::GameObject* E6305A864FEE47A4, ::UnityEngine::Vector3 FF87E19640DD54E9, ::UnityEngine::Vector3 A8BBEC9F0CF89E36)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_SETORIGINALOBJ_OFFSET))(this, E6305A864FEE47A4, FF87E19640DD54E9, A8BBEC9F0CF89E36);
		}

		::System::Void SetObstructionAndOcclusion(::UnityEngine::GameObject* FB271D0D56DBF84B, ::System::Single AEE9C9B959DF5FC9, ::System::Single F5790EBB2C1A455F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_SETOBSTRUCTIONANDOCCLUSION_OFFSET))(this, FB271D0D56DBF84B, AEE9C9B959DF5FC9, F5790EBB2C1A455F);
		}

		::System::Boolean get_isMultiPosition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_GET_ISMULTIPOSITION_OFFSET))(this);
		}

		::System::Void SetPosition(::UnityEngine::Vector3 B4A867066EB09FD4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_SETPOSITION_OFFSET))(this, B4A867066EB09FD4);
		}

		::System::Void RefreshRoomAwareState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_REFRESHROOMAWARESTATE_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetMultiPosition(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_GETMULTIPOSITION_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::GameObject* get_audioObj()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_GET_AUDIOOBJ_OFFSET))(this);
		}

		::System::Void SetMultipleObstructionAndOcclusion(::UnityEngine::GameObject* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_SETMULTIPLEOBSTRUCTIONANDOCCLUSION_OFFSET))(this, FB271D0D56DBF84B);
		}

		::System::Void ModifyPosition(::System::Int32 A49D34EC4D431153, ::AkVector64* A63B5893CA16FB8D, ::UnityEngine::Vector3 FF581B637F99B8F8, ::UnityEngine::Vector3 F0B9495A8426EC70)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::AkVector64*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_MODIFYPOSITION_OFFSET))(this, A49D34EC4D431153, A63B5893CA16FB8D, FF581B637F99B8F8, F0B9495A8426EC70);
		}

		::System::Void Retain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_RETAIN_OFFSET))(this);
		}

		::System::Boolean get_isInPool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_GET_ISINPOOL_OFFSET))(this);
		}

		::System::Boolean Tick(::UnityEngine::Vector3 B4A867066EB09FD4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_TICK_OFFSET))(this, B4A867066EB09FD4);
		}

		::System::Void ResetPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_RESETPOSITION_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_originalObj()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_GET_ORIGINALOBJ_OFFSET))(this);
		}

		::System::Int32 get_multiPositionCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_GET_MULTIPOSITIONCOUNT_OFFSET))(this);
		}

		::System::Void TrackSwitch(::System::UInt32 ACEE1142FD700270)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_TRACKSWITCH_OFFSET))(this, ACEE1142FD700270);
		}

		::System::Void ClearMultipleObstructionAndOcclusion(::UnityEngine::GameObject* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_CLEARMULTIPLEOBSTRUCTIONANDOCCLUSION_OFFSET))(this, FB271D0D56DBF84B);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_RESET_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_RELEASE_OFFSET))(this);
		}

		::System::Void ClearObstructionAndOcclusionForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_CLEAROBSTRUCTIONANDOCCLUSIONFORPOOL_OFFSET))(this);
		}

		::System::Void ResetWwiseStateForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOPLAYCARRIERASSET_RESETWWISESTATEFORPOOL_OFFSET))(this);
		}
	};
}
