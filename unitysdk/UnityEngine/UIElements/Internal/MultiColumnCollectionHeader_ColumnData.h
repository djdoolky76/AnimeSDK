#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements::Internal { class MultiColumnHeaderColumn; }
namespace UnityEngine::UIElements::Internal { class MultiColumnHeaderColumnResizeHandle; }

#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_COLUMNDATA_GET_CONTROL_OFFSET UNITYSDK_OFFSET(0x152F7220)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_COLUMNDATA_GET_RESIZEHANDLE_OFFSET UNITYSDK_OFFSET(0x152F7240)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_COLUMNDATA_SET_CONTROL_OFFSET UNITYSDK_OFFSET(0x152F7230)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_COLUMNDATA_SET_RESIZEHANDLE_OFFSET UNITYSDK_OFFSET(0x152F7250)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_COLUMNDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x152F2CB0)

namespace UnityEngine::UIElements::Internal
{
	inline static constexpr unsigned int MultiColumnCollectionHeader_ColumnData_TypeDefinitionIndex = 49369;

	class MultiColumnCollectionHeader_ColumnData : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::Internal::MultiColumnHeaderColumn* _control_k__BackingField; // 0x10
		::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnResizeHandle* _resizeHandle_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_COLUMNDATA__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::Internal::MultiColumnHeaderColumn* get_control()
		{
			return ((::UnityEngine::UIElements::Internal::MultiColumnHeaderColumn*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_COLUMNDATA_GET_CONTROL_OFFSET))(this);
		}

		::System::Void set_control(::UnityEngine::UIElements::Internal::MultiColumnHeaderColumn* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Internal::MultiColumnHeaderColumn*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_COLUMNDATA_SET_CONTROL_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnResizeHandle* get_resizeHandle()
		{
			return ((::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnResizeHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_COLUMNDATA_GET_RESIZEHANDLE_OFFSET))(this);
		}

		::System::Void set_resizeHandle(::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnResizeHandle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnResizeHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_COLUMNDATA_SET_RESIZEHANDLE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
