#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/RaycastResult.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class GraphicRaycaster; }

#define PAGEPOINTCHECK_ADDWHITELISTOBJ_OFFSET UNITYSDK_OFFSET(0x86E93A0)
#define PAGEPOINTCHECK_AWAKE_OFFSET UNITYSDK_OFFSET(0x86E8B80)
#define PAGEPOINTCHECK_ISPOINTEROVERUIOBJECT_OFFSET UNITYSDK_OFFSET(0x86E8E10)
#define PAGEPOINTCHECK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x86E9220)
#define PAGEPOINTCHECK__CCTOR_OFFSET UNITYSDK_OFFSET(0x86E94B0)
#define PAGEPOINTCHECK__CTOR_OFFSET UNITYSDK_OFFSET(0x86E8D80)

inline static constexpr unsigned int PagePointCheck_TypeDefinitionIndex = 19055;

class PagePointCheck : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Collections::Generic::List_1<::UnityEngine::UI::GraphicRaycaster*>** StaticGet__graphicRaycasters()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::UI::GraphicRaycaster*>**)Il2CppClass::FromTypeDefinitionIndex(PagePointCheck_TypeDefinitionIndex)->GetStaticField(0x64F0, 2);
	}
	::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>* results; // 0x20
	::System::Collections::Generic::HashSet_1<::UnityEngine::GameObject*>* _whiteList; // 0x28
	::UnityEngine::UI::GraphicRaycaster* _graphicRaycaster; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGEPOINTCHECK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAGEPOINTCHECK__CCTOR_OFFSET))();
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGEPOINTCHECK_AWAKE_OFFSET))(this);
	}

	::System::Boolean IsPointerOverUIObject()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGEPOINTCHECK_ISPOINTEROVERUIOBJECT_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGEPOINTCHECK_ONDESTROY_OFFSET))(this);
	}

	::System::Void AddWhiteListObj(::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PAGEPOINTCHECK_ADDWHITELISTOBJ_OFFSET))(this, E6305A864FEE47A4);
	}
};
