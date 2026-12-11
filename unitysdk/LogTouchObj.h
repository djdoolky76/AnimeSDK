#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/RaycastResult.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define LOGTOUCHOBJ_BUILDPOCOPATH_OFFSET UNITYSDK_OFFSET(0xA098160)
#define LOGTOUCHOBJ_BUILDSMARTPOCOPATH_OFFSET UNITYSDK_OFFSET(0xA097080)
#define LOGTOUCHOBJ_CHECKKEYBOARDINPUT_OFFSET UNITYSDK_OFFSET(0xA099760)
#define LOGTOUCHOBJ_CHECKTOUCHOBJECT_OFFSET UNITYSDK_OFFSET(0xA095850)
#define LOGTOUCHOBJ_CHECKTOUCHUI_OFFSET UNITYSDK_OFFSET(0xA096B60)
#define LOGTOUCHOBJ_CHECKWASDMOVEMENT_OFFSET UNITYSDK_OFFSET(0xA0993C0)
#define LOGTOUCHOBJ_CLICKUI_OFFSET UNITYSDK_OFFSET(0xA096E80)
#define LOGTOUCHOBJ_COUNTINSUBTREEIMPL_OFFSET UNITYSDK_OFFSET(0xA0956D0)
#define LOGTOUCHOBJ_COUNTINSUBTREE_OFFSET UNITYSDK_OFFSET(0xA096140)
#define LOGTOUCHOBJ_FINDFIRSTRAYCAST_OFFSET UNITYSDK_OFFSET(0xA096780)
#define LOGTOUCHOBJ_FINDUIROOT_OFFSET UNITYSDK_OFFSET(0xA0985E0)
#define LOGTOUCHOBJ_GETGAMEOBJECTPATH_OFFSET UNITYSDK_OFFSET(0xA095FA0)
#define LOGTOUCHOBJ_GETPLAYERPOSITION_OFFSET UNITYSDK_OFFSET(0xA099040)
#define LOGTOUCHOBJ_GETPOCOTYPE_OFFSET UNITYSDK_OFFSET(0xA096220)
#define LOGTOUCHOBJ_GETPOINTERPOSITION_OFFSET UNITYSDK_OFFSET(0xA098840)
#define LOGTOUCHOBJ_GETVISIBLETEXT_OFFSET UNITYSDK_OFFSET(0xA0968F0)
#define LOGTOUCHOBJ_HASPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xA0965B0)
#define LOGTOUCHOBJ_LOGPLAYERPOSITION_OFFSET UNITYSDK_OFFSET(0xA098F70)
#define LOGTOUCHOBJ_UPDATE_OFFSET UNITYSDK_OFFSET(0xA0995E0)
#define LOGTOUCHOBJ_VISIBLEHITTRANSFORM_OFFSET UNITYSDK_OFFSET(0xA095D50)
#define LOGTOUCHOBJ__CCTOR_OFFSET UNITYSDK_OFFSET(0xA098B20)
#define LOGTOUCHOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0xA0987D0)

inline static constexpr unsigned int LogTouchObj_TypeDefinitionIndex = 2569;

class LogTouchObj : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Collections::Generic::List_1<::UnityEngine::Component*>** StaticGet__componentBuffer()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Component*>**)Il2CppClass::FromTypeDefinitionIndex(LogTouchObj_TypeDefinitionIndex)->GetStaticField(0x9848, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet__pocoTypeNames()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LogTouchObj_TypeDefinitionIndex)->GetStaticField(0x9850, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet__skipRootNames()
	{
		return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LogTouchObj_TypeDefinitionIndex)->GetStaticField(0x9858, 2);
	}
	::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>* list; // 0x20
	::System::Boolean _wasdMoving; // 0x28
	::System::Boolean _anyKeyHeldLastFrame; // 0x29

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOGTOUCHOBJ__CCTOR_OFFSET))();
	}

	static ::System::Void CountInSubtreeImpl(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::Func_2<::UnityEngine::Transform*, ::System::Boolean>* FC0AE0B88C06C2F9, ::System::Int32& A8641AFB2F850245)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Func_2<::UnityEngine::Transform*, ::System::Boolean>*, ::System::Int32&))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_COUNTINSUBTREEIMPL_OFFSET))(BC540AF61DCC47B7, FC0AE0B88C06C2F9, A8641AFB2F850245);
	}

	::System::Void CheckTouchObject()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_CHECKTOUCHOBJECT_OFFSET))(this);
	}

	static ::System::Int32 CountInSubtree(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::Func_2<::UnityEngine::Transform*, ::System::Boolean>* FC0AE0B88C06C2F9)
	{
		return ((::System::Int32(*)(::UnityEngine::Transform*, ::System::Func_2<::UnityEngine::Transform*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_COUNTINSUBTREE_OFFSET))(BC540AF61DCC47B7, FC0AE0B88C06C2F9);
	}

	static ::System::String* GetPocoType(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::String*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_GETPOCOTYPE_OFFSET))(BE688BEEBC74A929);
	}

	::System::Boolean HasPointerDown()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_HASPOINTERDOWN_OFFSET))(this);
	}

	::UnityEngine::EventSystems::RaycastResult FindFirstRaycast(::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>* E2ECE206B70B4AE2)
	{
		return ((::UnityEngine::EventSystems::RaycastResult(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>*))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_FINDFIRSTRAYCAST_OFFSET))(this, E2ECE206B70B4AE2);
	}

	static ::System::String* GetVisibleText(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::String*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_GETVISIBLETEXT_OFFSET))(BE688BEEBC74A929);
	}

	::System::Boolean CheckTouchUI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_CHECKTOUCHUI_OFFSET))(this);
	}

	static ::System::String* BuildSmartPocoPath(::UnityEngine::Transform* FC109E6EB61D841E)
	{
		return ((::System::String*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_BUILDSMARTPOCOPATH_OFFSET))(FC109E6EB61D841E);
	}

	static ::System::String* BuildPocoPath(::UnityEngine::Transform* FC109E6EB61D841E)
	{
		return ((::System::String*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_BUILDPOCOPATH_OFFSET))(FC109E6EB61D841E);
	}

	::UnityEngine::Vector2 GetPointerPosition()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_GETPOINTERPOSITION_OFFSET))(this);
	}

	static ::System::Void LogPlayerPosition(::System::String* BBA57A1F07D4D913)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_LOGPLAYERPOSITION_OFFSET))(BBA57A1F07D4D913);
	}

	::System::Void CheckWASDMovement()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_CHECKWASDMOVEMENT_OFFSET))(this);
	}

	static ::UnityEngine::Transform* FindUIRoot(::UnityEngine::Transform* BE821AEA28752116)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_FINDUIROOT_OFFSET))(BE821AEA28752116);
	}

	static ::System::Nullable_1<::UnityEngine::Vector3> GetPlayerPosition()
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)())((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_GETPLAYERPOSITION_OFFSET))();
	}

	::UnityEngine::Transform* VisibleHitTransform(::Il2CppArray<::UnityEngine::RaycastHit>*& A3CCDD72A34DAE04)
	{
		return ((::UnityEngine::Transform*(*)(::PVOID, ::Il2CppArray<::UnityEngine::RaycastHit>*&))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_VISIBLEHITTRANSFORM_OFFSET))(this, A3CCDD72A34DAE04);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_UPDATE_OFFSET))(this);
	}

	::UnityEngine::GameObject* ClickUI()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_CLICKUI_OFFSET))(this);
	}

	static ::System::String* GetGameObjectPath(::UnityEngine::Transform* FC109E6EB61D841E)
	{
		return ((::System::String*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_GETGAMEOBJECTPATH_OFFSET))(FC109E6EB61D841E);
	}

	::System::Void CheckKeyboardInput()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_CHECKKEYBOARDINPUT_OFFSET))(this);
	}
};
