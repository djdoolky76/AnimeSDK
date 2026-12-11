#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/DragAndDropData.h"
#include "unitysdk/UnityEngine/UIElements/DragVisualMode.h"
#include "unitysdk/UnityEngine/UIElements/StartDragArgs.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class Hashtable; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine { class Object; }
namespace UnityEngine::UIElements { class Label; }

#define UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT_ACCEPTDRAG_OFFSET UNITYSDK_OFFSET(0x15263630)
#define UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT_DRAGCLEANUP_OFFSET UNITYSDK_OFFSET(0x15262A70)
#define UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT_GETGENERICDATA_OFFSET UNITYSDK_OFFSET(0x15263380)
#define UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT_GET_DATA_OFFSET UNITYSDK_OFFSET(0x15263620)
#define UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x152633F0)
#define UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT_SETVISUALMODE_OFFSET UNITYSDK_OFFSET(0x15262AF0)
#define UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT_STARTDRAG_OFFSET UNITYSDK_OFFSET(0x15262B00)
#define UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT_UPDATEDRAG_OFFSET UNITYSDK_OFFSET(0x15263440)
#define UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT__CTOR_OFFSET UNITYSDK_OFFSET(0x15262A10)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DefaultDragAndDropClient_TypeDefinitionIndex = 49061;

	class DefaultDragAndDropClient : public ::UnityEngine::UIElements::DragAndDropData
	{
	public:
		::System::Collections::Hashtable* m_GenericData; // 0x10
		::UnityEngine::UIElements::Label* m_DraggedInfoLabel; // 0x18
		::UnityEngine::UIElements::DragVisualMode m_VisualMode; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::IEnumerable_1<::UnityEngine::Object*>* m_UnityObjectReferences; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT__CTOR_OFFSET))(this);
		}

		::System::Void DragCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT_DRAGCLEANUP_OFFSET))(this);
		}

		::System::Void SetVisualMode(::UnityEngine::UIElements::DragVisualMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DragVisualMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT_SETVISUALMODE_OFFSET))(this, AD0883B4E44D676B);
		}

		::System::Void StartDrag(::UnityEngine::UIElements::StartDragArgs B16B01AD73B7A9C7, ::UnityEngine::Vector3 B5856E7E7DCB4295)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StartDragArgs, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT_STARTDRAG_OFFSET))(this, B16B01AD73B7A9C7, B5856E7E7DCB4295);
		}

		::System::Object* GetGenericData(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT_GETGENERICDATA_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Object* get_source()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT_GET_SOURCE_OFFSET))(this);
		}

		::System::Void UpdateDrag(::UnityEngine::Vector3 B5856E7E7DCB4295)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT_UPDATEDRAG_OFFSET))(this, B5856E7E7DCB4295);
		}

		::UnityEngine::UIElements::DragAndDropData* get_data()
		{
			return ((::UnityEngine::UIElements::DragAndDropData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT_GET_DATA_OFFSET))(this);
		}

		::System::Void AcceptDrag()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTDRAGANDDROPCLIENT_ACCEPTDRAG_OFFSET))(this);
		}
	};
}
