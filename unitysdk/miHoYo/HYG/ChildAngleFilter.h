#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class ChildAngleFilter_ItemData; }

#define MIHOYO_HYG_CHILDANGLEFILTER_AWAKE_OFFSET UNITYSDK_OFFSET(0xAE42AE0)
#define MIHOYO_HYG_CHILDANGLEFILTER_CLOSE_OFFSET UNITYSDK_OFFSET(0xAE3FF80)
#define MIHOYO_HYG_CHILDANGLEFILTER_COLLECTCHILDREN_OFFSET UNITYSDK_OFFSET(0xAE45160)
#define MIHOYO_HYG_CHILDANGLEFILTER_FOCUSITEMINDEXATSCREENCENTER_OFFSET UNITYSDK_OFFSET(0xAE440B0)
#define MIHOYO_HYG_CHILDANGLEFILTER_GETCHILDWORLDPOSITIONATCENTERLOCALZ_OFFSET UNITYSDK_OFFSET(0xAE45CC0)
#define MIHOYO_HYG_CHILDANGLEFILTER_GETFROMPOOL_OFFSET UNITYSDK_OFFSET(0xAE41100)
#define MIHOYO_HYG_CHILDANGLEFILTER_GETLEFTSIDECOUNT_OFFSET UNITYSDK_OFFSET(0xAE455D0)
#define MIHOYO_HYG_CHILDANGLEFILTER_GETLEFTSIDEINDICES_OFFSET UNITYSDK_OFFSET(0xAE40AC0)
#define MIHOYO_HYG_CHILDANGLEFILTER_GETRIGHTSIDECOUNT_OFFSET UNITYSDK_OFFSET(0xAE46830)
#define MIHOYO_HYG_CHILDANGLEFILTER_GETRIGHTSIDEINDICES_OFFSET UNITYSDK_OFFSET(0xAE42A40)
#define MIHOYO_HYG_CHILDANGLEFILTER_HIDEALL_OFFSET UNITYSDK_OFFSET(0xAE45980)
#define MIHOYO_HYG_CHILDANGLEFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xAE45690)
#define MIHOYO_HYG_CHILDANGLEFILTER_LOADALLPREFABS_OFFSET UNITYSDK_OFFSET(0xAE40DA0)
#define MIHOYO_HYG_CHILDANGLEFILTER_LOADPREFABSPERFRAME_OFFSET UNITYSDK_OFFSET(0xAE46510)
#define MIHOYO_HYG_CHILDANGLEFILTER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAE3FEE0)
#define MIHOYO_HYG_CHILDANGLEFILTER_PLAYHIDEANIMATION_OFFSET UNITYSDK_OFFSET(0xAE40610)
#define MIHOYO_HYG_CHILDANGLEFILTER_PLAYSHOWANIMATION_OFFSET UNITYSDK_OFFSET(0xAE438E0)
#define MIHOYO_HYG_CHILDANGLEFILTER_REFRESHCOUNT_OFFSET UNITYSDK_OFFSET(0xAE46300)
#define MIHOYO_HYG_CHILDANGLEFILTER_RELOAD_OFFSET UNITYSDK_OFFSET(0xAE44000)
#define MIHOYO_HYG_CHILDANGLEFILTER_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0xAE40B60)
#define MIHOYO_HYG_CHILDANGLEFILTER_SETANGLEIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xAE43C70)
#define MIHOYO_HYG_CHILDANGLEFILTER_SETANGLE_OFFSET UNITYSDK_OFFSET(0xAE42F20)
#define MIHOYO_HYG_CHILDANGLEFILTER_SETUPITEM_OFFSET UNITYSDK_OFFSET(0xAE414C0)
#define MIHOYO_HYG_CHILDANGLEFILTER_TRYCOMPUTESIGNEDANGLEFROMSCREENCENTERFORCHILD_OFFSET UNITYSDK_OFFSET(0xAE443C0)
#define MIHOYO_HYG_CHILDANGLEFILTER_UPDATEEASING_OFFSET UNITYSDK_OFFSET(0xAE44C10)
#define MIHOYO_HYG_CHILDANGLEFILTER_UPDATEUIPOSITIONS_OFFSET UNITYSDK_OFFSET(0xAE3F940)
#define MIHOYO_HYG_CHILDANGLEFILTER_UPDATEUIPOSITION_OFFSET UNITYSDK_OFFSET(0xAE3FBF0)
#define MIHOYO_HYG_CHILDANGLEFILTER_UPDATEVISIBILITY_OFFSET UNITYSDK_OFFSET(0xAE416A0)
#define MIHOYO_HYG_CHILDANGLEFILTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xAE463B0)
#define MIHOYO_HYG_CHILDANGLEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xAE43490)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ChildAngleFilter_TypeDefinitionIndex = 5421;

	class ChildAngleFilter : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single _showAngleRange; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* _prefab3D; // 0x28
		::UnityEngine::Transform* _centerTransform; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* _effectAngleInfos; // 0x38
		::UnityEngine::Transform* _hideTransform; // 0x40
		::System::Boolean _useFrameLoading; // 0x48
		::System::Byte _padding1[0x3];
		::System::Int32 _instantiatePerFrame; // 0x4C
		::System::Single _showDuration; // 0x50
		::System::Byte _padding2[0x4];
		::UnityEngine::AnimationCurve* _showCurve; // 0x58
		::System::Single _hideDuration; // 0x60
		::System::Byte _padding3[0x4];
		::UnityEngine::AnimationCurve* _hideCurve; // 0x68
		::System::Single _hysteresisAngle; // 0x70
		::System::Boolean _enableEasing; // 0x74
		::System::Byte _padding4[0x3];
		::System::Single _damping; // 0x78
		::System::Single _minVelocity; // 0x7C
		::System::Single _elasticity; // 0x80
		::System::Byte _padding5[0x4];
		::UnityEngine::GameObject* _prefabUI; // 0x88
		::UnityEngine::RectTransform* _uiParent; // 0x90
		::System::Int32 _itemCount; // 0x98
		::System::Byte _padding6[0x4];
		::System::Action_2<::System::Int32, ::System::Object*>* _onItemShow; // 0xA0
		::System::Action_2<::System::Int32, ::System::Object*>* _onItemHide; // 0xA8
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _children; // 0xB0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* _dicShowItems; // 0xB8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* _dicHidingItems; // 0xC0
		::System::Collections::Generic::Queue_1<::System::Object*>* _objectPool; // 0xC8
		::System::Collections::Generic::List_1<::System::Int32>* _needLoadList; // 0xD0
		::System::Collections::Generic::List_1<::System::Int32>* _toRemove; // 0xD8
		::System::Collections::Generic::HashSet_1<::System::Int32>* _targetIndices; // 0xE0
		::System::Collections::Generic::List_1<::System::Int32>* _leftSideIndices; // 0xE8
		::System::Collections::Generic::List_1<::System::Int32>* _rightSideIndices; // 0xF0
		::System::Int32 _loadIndex; // 0xF8
		::System::Boolean _isLoading; // 0xFC
		::System::Byte _padding7[0x3];
		::System::Single _targetAngle; // 0x100
		::System::Single _currentAngle; // 0x104
		::System::Single _velocity; // 0x108
		::System::Single _lastAngle; // 0x10C
		::System::Boolean _isEasing; // 0x110
		::System::Byte _padding8[0x3];
		::System::Single _uix; // 0x114
		::System::Single _uiy; // 0x118

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER__CTOR_OFFSET))(this);
		}

		::System::Void UpdateUIPositions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_UPDATEUIPOSITIONS_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_ONDESTROY_OFFSET))(this);
		}

		::System::Void PlayHideAnimation(::miHoYo::HYG::ChildAngleFilter_ItemData* E75D74843D0FA164, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ChildAngleFilter_ItemData*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_PLAYHIDEANIMATION_OFFSET))(this, E75D74843D0FA164, AC076349D84DE1D2);
		}

		::System::Collections::Generic::List_1<::System::Int32>* GetLeftSideIndices()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_GETLEFTSIDEINDICES_OFFSET))(this);
		}

		::System::Void ReturnToPool(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_RETURNTOPOOL_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void LoadAllPrefabs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_LOADALLPREFABS_OFFSET))(this);
		}

		::System::Void UpdateVisibility()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_UPDATEVISIBILITY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Int32>* GetRightSideIndices()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_GETRIGHTSIDEINDICES_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_AWAKE_OFFSET))(this);
		}

		::System::Void SetAngle(::System::Single F94EBBF50F4E7D67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_SETANGLE_OFFSET))(this, F94EBBF50F4E7D67);
		}

		::System::Void PlayShowAnimation(::miHoYo::HYG::ChildAngleFilter_ItemData* E75D74843D0FA164)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ChildAngleFilter_ItemData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_PLAYSHOWANIMATION_OFFSET))(this, E75D74843D0FA164);
		}

		::System::Void SetAngleImmediate(::System::Single F94EBBF50F4E7D67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_SETANGLEIMMEDIATE_OFFSET))(this, F94EBBF50F4E7D67);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_CLOSE_OFFSET))(this);
		}

		::System::Void Reload(::System::Int32 A0045F647370C560)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_RELOAD_OFFSET))(this, A0045F647370C560);
		}

		::System::Boolean FocusItemIndexAtScreenCenter(::System::Int32 A49D34EC4D431153, ::System::Single B62D522C356D8F3B, ::System::Boolean F0671292525957AD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_FOCUSITEMINDEXATSCREENCENTER_OFFSET))(this, A49D34EC4D431153, B62D522C356D8F3B, F0671292525957AD);
		}

		::System::Void UpdateEasing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_UPDATEEASING_OFFSET))(this);
		}

		::System::Void CollectChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_COLLECTCHILDREN_OFFSET))(this);
		}

		::System::Int32 GetLeftSideCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_GETLEFTSIDECOUNT_OFFSET))(this);
		}

		::System::Void UpdateUIPosition(::miHoYo::HYG::ChildAngleFilter_ItemData* E75D74843D0FA164)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ChildAngleFilter_ItemData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_UPDATEUIPOSITION_OFFSET))(this, E75D74843D0FA164);
		}

		::miHoYo::HYG::ChildAngleFilter_ItemData* GetFromPool()
		{
			return ((::miHoYo::HYG::ChildAngleFilter_ItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_GETFROMPOOL_OFFSET))(this);
		}

		::System::Void SetupItem(::miHoYo::HYG::ChildAngleFilter_ItemData* E75D74843D0FA164, ::UnityEngine::Transform* E2CEC2A6690E15E9, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ChildAngleFilter_ItemData*, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_SETUPITEM_OFFSET))(this, E75D74843D0FA164, E2CEC2A6690E15E9, A49D34EC4D431153);
		}

		::System::Void Init(::System::Int32 A0045F647370C560, ::UnityEngine::GameObject* F43D3CCAB3ED8577, ::UnityEngine::RectTransform* BC4FBD3FFFAB2600, ::System::Action_2<::System::Int32, ::System::Object*>* A55C535E5C6FE42D, ::System::Action_2<::System::Int32, ::System::Object*>* FD22323B958918BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::GameObject*, ::UnityEngine::RectTransform*, ::System::Action_2<::System::Int32, ::System::Object*>*, ::System::Action_2<::System::Int32, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_INIT_OFFSET))(this, A0045F647370C560, F43D3CCAB3ED8577, BC4FBD3FFFAB2600, A55C535E5C6FE42D, FD22323B958918BF);
		}

		::UnityEngine::Vector3 GetChildWorldPositionAtCenterLocalZ(::UnityEngine::Transform* E2CEC2A6690E15E9, ::System::Single FA431E7C1CEE3714)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_GETCHILDWORLDPOSITIONATCENTERLOCALZ_OFFSET))(this, E2CEC2A6690E15E9, FA431E7C1CEE3714);
		}

		::System::Void RefreshCount(::System::Int32 A0045F647370C560)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_REFRESHCOUNT_OFFSET))(this, A0045F647370C560);
		}

		::System::Boolean TryComputeSignedAngleFromScreenCenterForChild(::System::Int32 B43EB59CA063E1CE, ::System::Single FA431E7C1CEE3714, ::System::Single& FBD28779E830E2C8)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_TRYCOMPUTESIGNEDANGLEFROMSCREENCENTERFORCHILD_OFFSET))(this, B43EB59CA063E1CE, FA431E7C1CEE3714, FBD28779E830E2C8);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_UPDATE_OFFSET))(this);
		}

		::System::Void HideAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_HIDEALL_OFFSET))(this);
		}

		::System::Int32 GetRightSideCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_GETRIGHTSIDECOUNT_OFFSET))(this);
		}

		::System::Void LoadPrefabsPerFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_LOADPREFABSPERFRAME_OFFSET))(this);
		}
	};
}
