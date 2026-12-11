#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/LayerNumDefine.h"
#include "unitysdk/UnityEngine/SceneManagement/Scene.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define SCANLAYERTOOL_FINDUNSETLAYER_OFFSET UNITYSDK_OFFSET(0x8ED0A30)
#define SCANLAYERTOOL_GETALLCHILDOBJECTS_OFFSET UNITYSDK_OFFSET(0x8ED0610)
#define SCANLAYERTOOL_GETDONTDESTROYONLOADOBJECTS_OFFSET UNITYSDK_OFFSET(0x8ED01D0)
#define SCANLAYERTOOL_GETDONTDESTROYONLOADSCENE_OFFSET UNITYSDK_OFFSET(0x8ED03E0)
#define SCANLAYERTOOL_ONSELECTEDLAYERCHANGED_OFFSET UNITYSDK_OFFSET(0x8ED0DF0)
#define SCANLAYERTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x8ED1040)

inline static constexpr unsigned int ScanLayerTool_TypeDefinitionIndex = 21739;

class ScanLayerTool : public ::UnityEngine::MonoBehaviour
{
public:
	::miHoYo::LayerNumDefine selectedLayer; // 0x20
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* selectedObj; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCANLAYERTOOL__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* GetDontDestroyOnLoadObjects()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SCANLAYERTOOL_GETDONTDESTROYONLOADOBJECTS_OFFSET))(this);
	}

	::System::Void FindUnsetLayer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCANLAYERTOOL_FINDUNSETLAYER_OFFSET))(this);
	}

	::System::Void OnSelectedLayerChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCANLAYERTOOL_ONSELECTEDLAYERCHANGED_OFFSET))(this);
	}

	::System::Void GetAllChildObjects(::UnityEngine::GameObject* EF161BAA3C9EB0E2, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* F4B286392738A2A3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + SCANLAYERTOOL_GETALLCHILDOBJECTS_OFFSET))(this, EF161BAA3C9EB0E2, F4B286392738A2A3);
	}

	::UnityEngine::SceneManagement::Scene GetDontDestroyOnLoadScene()
	{
		return ((::UnityEngine::SceneManagement::Scene(*)(::PVOID))((::PBYTE)hIl2Cpp + SCANLAYERTOOL_GETDONTDESTROYONLOADSCENE_OFFSET))(this);
	}
};
