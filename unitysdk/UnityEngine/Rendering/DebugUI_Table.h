#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/DebugUI_Container.h"

namespace System { class Object; }
namespace UnityEngine::Rendering { template <typename T> class ListChangedEventArgs_1; }
namespace UnityEngine::Rendering { template <typename T> class ObservableList_1; }

#define UNITYENGINE_RENDERING_DEBUGUI_TABLE_GETCOLUMNVISIBILITY_OFFSET UNITYSDK_OFFSET(0x14D105D0)
#define UNITYENGINE_RENDERING_DEBUGUI_TABLE_GET_VISIBLECOLUMNS_OFFSET UNITYSDK_OFFSET(0x14D10070)
#define UNITYENGINE_RENDERING_DEBUGUI_TABLE_ONITEMADDED_OFFSET UNITYSDK_OFFSET(0x14D10620)
#define UNITYENGINE_RENDERING_DEBUGUI_TABLE_ONITEMREMOVED_OFFSET UNITYSDK_OFFSET(0x14D106A0)
#define UNITYENGINE_RENDERING_DEBUGUI_TABLE_SETCOLUMNVISIBILITY_OFFSET UNITYSDK_OFFSET(0x14D10020)
#define UNITYENGINE_RENDERING_DEBUGUI_TABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0FFB0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_Table_TypeDefinitionIndex = 54580;

	class DebugUI_Table : public ::UnityEngine::Rendering::DebugUI_Container
	{
	public:
		::Il2CppArray<::System::Boolean>* m_Header; // 0x50
		::System::Boolean isReadOnly; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_TABLE__CTOR_OFFSET))(this);
		}

		::System::Void SetColumnVisibility(::System::Int32 A49D34EC4D431153, ::System::Boolean A1C40090928E984D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_TABLE_SETCOLUMNVISIBILITY_OFFSET))(this, A49D34EC4D431153, A1C40090928E984D);
		}

		::System::Boolean GetColumnVisibility(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_TABLE_GETCOLUMNVISIBILITY_OFFSET))(this, A49D34EC4D431153);
		}

		::Il2CppArray<::System::Boolean>* get_VisibleColumns()
		{
			return ((::Il2CppArray<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_TABLE_GET_VISIBLECOLUMNS_OFFSET))(this);
		}

		::System::Void OnItemAdded(::UnityEngine::Rendering::ObservableList_1<::System::Object*>* E2BC5F5CB3DD818F, ::UnityEngine::Rendering::ListChangedEventArgs_1<::System::Object*>* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ObservableList_1<::System::Object*>*, ::UnityEngine::Rendering::ListChangedEventArgs_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_TABLE_ONITEMADDED_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::System::Void OnItemRemoved(::UnityEngine::Rendering::ObservableList_1<::System::Object*>* E2BC5F5CB3DD818F, ::UnityEngine::Rendering::ListChangedEventArgs_1<::System::Object*>* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ObservableList_1<::System::Object*>*, ::UnityEngine::Rendering::ListChangedEventArgs_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_TABLE_ONITEMREMOVED_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}
	};
}
