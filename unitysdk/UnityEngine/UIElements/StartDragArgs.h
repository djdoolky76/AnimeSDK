#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/DragVisualMode.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class Hashtable; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine { class Object; }

#define UNITYENGINE_UIELEMENTS_STARTDRAGARGS_GET_GENERICDATA_OFFSET UNITYSDK_OFFSET(0x152E5550)
#define UNITYENGINE_UIELEMENTS_STARTDRAGARGS_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x152E54B0)
#define UNITYENGINE_UIELEMENTS_STARTDRAGARGS_GET_UNITYOBJECTREFERENCES_OFFSET UNITYSDK_OFFSET(0x152E5470)
#define UNITYENGINE_UIELEMENTS_STARTDRAGARGS_GET_VISUALMODE_OFFSET UNITYSDK_OFFSET(0x152E5560)
#define UNITYENGINE_UIELEMENTS_STARTDRAGARGS_SETGENERICDATA_OFFSET UNITYSDK_OFFSET(0x152E54C0)
#define UNITYENGINE_UIELEMENTS_STARTDRAGARGS_SET_GENERICDATA_OFFSET UNITYSDK_OFFSET(0x152E5490)
#define UNITYENGINE_UIELEMENTS_STARTDRAGARGS_SET_UNITYOBJECTREFERENCES_OFFSET UNITYSDK_OFFSET(0x152E54A0)
#define UNITYENGINE_UIELEMENTS_STARTDRAGARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x152E5480)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StartDragArgs_TypeDefinitionIndex = 49316;

	struct alignas(8) StartDragArgs
	{
		::System::String* _title_k__BackingField; // 0x10
		::UnityEngine::UIElements::DragVisualMode _visualMode_k__BackingField; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Hashtable* _genericData_k__BackingField; // 0x20
		::System::Collections::Generic::IEnumerable_1<::UnityEngine::Object*>* _unityObjectReferences_k__BackingField; // 0x28

		::System::Void _ctor(::System::String* FC0035E93CA39D72, ::UnityEngine::UIElements::DragVisualMode F7A326A975E9719D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::UIElements::DragVisualMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STARTDRAGARGS__CTOR_OFFSET))(this, FC0035E93CA39D72, F7A326A975E9719D);
		}

		::System::Collections::Generic::IEnumerable_1<::UnityEngine::Object*>* get_unityObjectReferences()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STARTDRAGARGS_GET_UNITYOBJECTREFERENCES_OFFSET))(this);
		}

		::System::Void set_genericData(::System::Collections::Hashtable* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Hashtable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STARTDRAGARGS_SET_GENERICDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_unityObjectReferences(::System::Collections::Generic::IEnumerable_1<::UnityEngine::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STARTDRAGARGS_SET_UNITYOBJECTREFERENCES_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_title()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STARTDRAGARGS_GET_TITLE_OFFSET))(this);
		}

		::System::Void SetGenericData(::System::String* A4976DFCF4542F84, ::System::Object* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STARTDRAGARGS_SETGENERICDATA_OFFSET))(this, A4976DFCF4542F84, AB86B43DFE29D347);
		}

		::System::Collections::Hashtable* get_genericData()
		{
			return ((::System::Collections::Hashtable*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STARTDRAGARGS_GET_GENERICDATA_OFFSET))(this);
		}

		::UnityEngine::UIElements::DragVisualMode get_visualMode()
		{
			return ((::UnityEngine::UIElements::DragVisualMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STARTDRAGARGS_GET_VISUALMODE_OFFSET))(this);
		}
	};
}
