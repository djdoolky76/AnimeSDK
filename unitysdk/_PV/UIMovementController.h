#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/_PV/MovementDirection.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class RectTransform; }
namespace _PV { class ControllableUIItem; }

#define _PV_UIMOVEMENTCONTROLLER_ADDCONTROLLABLEOBJECT_OFFSET UNITYSDK_OFFSET(0xC00BCF0)
#define _PV_UIMOVEMENTCONTROLLER_CLAMPTOSCREENBOUNDS_OFFSET UNITYSDK_OFFSET(0xC00A3A0)
#define _PV_UIMOVEMENTCONTROLLER_DRAWSCREENBOUNDS_OFFSET UNITYSDK_OFFSET(0xC00AA60)
#define _PV_UIMOVEMENTCONTROLLER_FORCEUPDATEPOSITIONS_OFFSET UNITYSDK_OFFSET(0xC00C000)
#define _PV_UIMOVEMENTCONTROLLER_GETDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xC00D160)
#define _PV_UIMOVEMENTCONTROLLER_GETOBJECTSNORMALIZEDPOSITIONS_OFFSET UNITYSDK_OFFSET(0xC00C270)
#define _PV_UIMOVEMENTCONTROLLER_INITIALIZECONTROLLER_OFFSET UNITYSDK_OFFSET(0xC00C9B0)
#define _PV_UIMOVEMENTCONTROLLER_ISGLOBALLOCKED_OFFSET UNITYSDK_OFFSET(0xC00A300)
#define _PV_UIMOVEMENTCONTROLLER_MANUALINITIALIZE_OFFSET UNITYSDK_OFFSET(0xC00C790)
#define _PV_UIMOVEMENTCONTROLLER_MOVEOBJECTTOPOSITION_OFFSET UNITYSDK_OFFSET(0xC00B2B0)
#define _PV_UIMOVEMENTCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC00C6F0)
#define _PV_UIMOVEMENTCONTROLLER_REMOVECONTROLLABLEOBJECT_OFFSET UNITYSDK_OFFSET(0xC00B0E0)
#define _PV_UIMOVEMENTCONTROLLER_RESETALLTOZERO_OFFSET UNITYSDK_OFFSET(0xC00A7C0)
#define _PV_UIMOVEMENTCONTROLLER_RESETTOCENTER_OFFSET UNITYSDK_OFFSET(0xC00CF50)
#define _PV_UIMOVEMENTCONTROLLER_SETGLOBALLOCK_OFFSET UNITYSDK_OFFSET(0xC00BC50)
#define _PV_UIMOVEMENTCONTROLLER_SETOBJECTLOCKED_OFFSET UNITYSDK_OFFSET(0xC00CDF0)
#define _PV_UIMOVEMENTCONTROLLER_SETOBJECTPOSITIONNORMALIZED_OFFSET UNITYSDK_OFFSET(0xC00BA40)
#define _PV_UIMOVEMENTCONTROLLER_SETOBJECTSPOSITIONS_OFFSET UNITYSDK_OFFSET(0xC00B7B0)
#define _PV_UIMOVEMENTCONTROLLER_SETTOPRESETPOSITIONS_OFFSET UNITYSDK_OFFSET(0xC00D5F0)
#define _PV_UIMOVEMENTCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xC00C910)
#define _PV_UIMOVEMENTCONTROLLER_UPDATESMOOTHMOVEMENT_OFFSET UNITYSDK_OFFSET(0xC009F40)
#define _PV_UIMOVEMENTCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xC00B030)
#define _PV_UIMOVEMENTCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xC00A640)

namespace _PV
{
	inline static constexpr unsigned int UIMovementController_TypeDefinitionIndex = 11277;

	class UIMovementController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean _globalLock; // 0x20
		::System::Boolean _smoothMovement; // 0x21
		::System::Byte _padding0[0x2];
		::System::Single _smoothTime; // 0x24
		::System::Collections::Generic::List_1<::_PV::ControllableUIItem*>* _controllableObjects; // 0x28
		::UnityEngine::Canvas* _canvas; // 0x30
		::UnityEngine::RectTransform* _canvasRect; // 0x38
		::System::Collections::Generic::Dictionary_2<::UnityEngine::RectTransform*, ::UnityEngine::Vector2>* _targetPositions; // 0x40
		::System::Collections::Generic::Dictionary_2<::UnityEngine::RectTransform*, ::UnityEngine::Vector2>* _velocities; // 0x48
		::_PV::ControllableUIItem* _currentDragItem; // 0x50
		::UnityEngine::Vector2 _dragOffset; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void UpdateSmoothMovement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_UPDATESMOOTHMOVEMENT_OFFSET))(this);
		}

		::System::Boolean IsGlobalLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_ISGLOBALLOCKED_OFFSET))(this);
		}

		::UnityEngine::Vector2 ClampToScreenBounds(::UnityEngine::RectTransform* BA9352B13B97C512, ::UnityEngine::Vector2 E9B0D312D0999C8E)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_CLAMPTOSCREENBOUNDS_OFFSET))(this, BA9352B13B97C512, E9B0D312D0999C8E);
		}

		::System::Void ResetAllToZero()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_RESETALLTOZERO_OFFSET))(this);
		}

		::System::Void DrawScreenBounds()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_DRAWSCREENBOUNDS_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void RemoveControllableObject(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_REMOVECONTROLLABLEOBJECT_OFFSET))(this, BA9352B13B97C512);
		}

		::System::Void MoveObjectToPosition(::UnityEngine::RectTransform* BA9352B13B97C512, ::UnityEngine::Vector2 A1B6624EDD6BB55A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_MOVEOBJECTTOPOSITION_OFFSET))(this, BA9352B13B97C512, A1B6624EDD6BB55A);
		}

		::System::Void SetObjectsPositions(::Il2CppArray<::UnityEngine::Vector2>* F56CDCDA08F97A83)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_SETOBJECTSPOSITIONS_OFFSET))(this, F56CDCDA08F97A83);
		}

		::System::Void SetGlobalLock(::System::Boolean A237F0C3188E6B27)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_SETGLOBALLOCK_OFFSET))(this, A237F0C3188E6B27);
		}

		::System::Void AddControllableObject(::UnityEngine::RectTransform* BA9352B13B97C512, ::_PV::MovementDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::_PV::MovementDirection))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_ADDCONTROLLABLEOBJECT_OFFSET))(this, BA9352B13B97C512, EB43923D60F530A4);
		}

		::System::Void ForceUpdatePositions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_FORCEUPDATEPOSITIONS_OFFSET))(this);
		}

		::System::Void SetObjectPositionNormalized(::UnityEngine::RectTransform* BA9352B13B97C512, ::UnityEngine::Vector2 BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_SETOBJECTPOSITIONNORMALIZED_OFFSET))(this, BA9352B13B97C512, BEBF51E3908005D4);
		}

		::Il2CppArray<::UnityEngine::Vector2>* GetObjectsNormalizedPositions()
		{
			return ((::Il2CppArray<::UnityEngine::Vector2>*(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_GETOBJECTSNORMALIZEDPOSITIONS_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_ONENABLE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_START_OFFSET))(this);
		}

		::System::Void InitializeController()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_INITIALIZECONTROLLER_OFFSET))(this);
		}

		::System::Void ManualInitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_MANUALINITIALIZE_OFFSET))(this);
		}

		::System::Void SetObjectLocked(::UnityEngine::RectTransform* BA9352B13B97C512, ::System::Boolean A237F0C3188E6B27)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Boolean))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_SETOBJECTLOCKED_OFFSET))(this, BA9352B13B97C512, A237F0C3188E6B27);
		}

		::System::Void ResetToCenter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_RESETTOCENTER_OFFSET))(this);
		}

		::System::String* GetDebugInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_GETDEBUGINFO_OFFSET))(this);
		}

		::System::Void SetToPresetPositions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_UIMOVEMENTCONTROLLER_SETTOPRESETPOSITIONS_OFFSET))(this);
		}
	};
}
