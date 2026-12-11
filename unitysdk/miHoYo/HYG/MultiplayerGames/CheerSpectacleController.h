#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace Proto { class PlayerSyncData; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_CANCELPENDINGHIDE_OFFSET UNITYSDK_OFFSET(0x9AD2CF0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x9AD2E50)
#define MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_ENSURECAPACITY_OFFSET UNITYSDK_OFFSET(0x9AD1A00)
#define MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_GET_ISSHOWING_OFFSET UNITYSDK_OFFSET(0x9AD3850)
#define MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_GET_SLOTCOUNT_OFFSET UNITYSDK_OFFSET(0x9AD3840)
#define MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_HIDE_OFFSET UNITYSDK_OFFSET(0x9AD3480)
#define MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x9AD1D00)
#define MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x9AD32C0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_ONEXITANIMATIONFINISHED_OFFSET UNITYSDK_OFFSET(0x9AD20A0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_ONHIDETIMEREXPIRED_OFFSET UNITYSDK_OFFSET(0x9AD33D0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_SHOW_OFFSET UNITYSDK_OFFSET(0x9AD24F0)
#define MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x9AD3360)

namespace miHoYo::HYG::MultiplayerGames
{
	inline static constexpr unsigned int CheerSpectacleController_TypeDefinitionIndex = 2318;

	class CheerSpectacleController : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* EnterClipName; // 0x0
		// static const ::System::String* ExitClipName; // 0x0
		::Il2CppArray<::UnityEngine::Transform*>* slotTransforms; // 0x20
		::UnityEngine::Animation* animationComponent; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* _cachedEntities; // 0x30
		::System::Int32 _activeCount; // 0x38
		::System::Boolean _isShowing; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Int32 _hideTimerId; // 0x40
		::miHoYo::HYG::GameplayTags::GameplayTag _cheerATLTag; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void EnsureCapacity(::System::Int32 EB3F9B9F5EE06E99)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_ENSURECAPACITY_OFFSET))(this, EB3F9B9F5EE06E99);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnExitAnimationFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_ONEXITANIMATIONFINISHED_OFFSET))(this);
		}

		::System::Void Show(::System::Collections::Generic::IReadOnlyList_1<::Proto::PlayerSyncData*>* A6898111599DA86F, ::System::Single AFD5C6E23FE127FA, ::miHoYo::HYG::GameplayTags::GameplayTag B27ADB7AF648A95A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::Proto::PlayerSyncData*>*, ::System::Single, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_SHOW_OFFSET))(this, A6898111599DA86F, AFD5C6E23FE127FA, B27ADB7AF648A95A);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_DISPOSE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnHideTimerExpired()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_ONHIDETIMEREXPIRED_OFFSET))(this);
		}

		::System::Int32 get_SlotCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_GET_SLOTCOUNT_OFFSET))(this);
		}

		::System::Boolean get_IsShowing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_GET_ISSHOWING_OFFSET))(this);
		}

		::System::Void CancelPendingHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_CANCELPENDINGHIDE_OFFSET))(this);
		}

		::System::Void Hide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_CHEERSPECTACLECONTROLLER_HIDE_OFFSET))(this);
		}
	};
}
