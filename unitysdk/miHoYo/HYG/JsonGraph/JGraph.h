#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::JsonGraph { class GraphEditorData; }

#define MIHOYO_HYG_JSONGRAPH_JGRAPH_ADDEDITORLOADERROR_OFFSET UNITYSDK_OFFSET(0xB81B250)
#define MIHOYO_HYG_JSONGRAPH_JGRAPH_ADDERROR_OFFSET UNITYSDK_OFFSET(0xB81B410)
#define MIHOYO_HYG_JSONGRAPH_JGRAPH_GETALLOWTYPE_OFFSET UNITYSDK_OFFSET(0xB81BF00)
#define MIHOYO_HYG_JSONGRAPH_JGRAPH_GETCONTAINERTYPE_OFFSET UNITYSDK_OFFSET(0xB81BD00)
#define MIHOYO_HYG_JSONGRAPH_JGRAPH_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xB81B970)
#define MIHOYO_HYG_JSONGRAPH_JGRAPH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB81BDA0)
#define MIHOYO_HYG_JSONGRAPH_JGRAPH_ISALLOWTYPE_OFFSET UNITYSDK_OFFSET(0xB81B100)
#define MIHOYO_HYG_JSONGRAPH_JGRAPH_ONGRAPHEDIT_OFFSET UNITYSDK_OFFSET(0xB81B600)
#define MIHOYO_HYG_JSONGRAPH_JGRAPH_ONGUILOADED_OFFSET UNITYSDK_OFFSET(0xB81B990)
#define MIHOYO_HYG_JSONGRAPH_JGRAPH_REMOVENODEERROR_OFFSET UNITYSDK_OFFSET(0xB81B8A0)
#define MIHOYO_HYG_JSONGRAPH_JGRAPH_SETID_OFFSET UNITYSDK_OFFSET(0xB81B6A0)
#define MIHOYO_HYG_JSONGRAPH_JGRAPH_SETNODEERROR_OFFSET UNITYSDK_OFFSET(0xB81B740)
#define MIHOYO_HYG_JSONGRAPH_JGRAPH__CTOR_OFFSET UNITYSDK_OFFSET(0xB81B240)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int JGraph_TypeDefinitionIndex = 9045;

	class JGraph : public ::System::Object
	{
	public:
		// static const ::System::String* RuntimeDebugGraphPath; // 0x0
		::System::Action_1<::miHoYo::HYG::JsonGraph::JGraph*>* saveAction; // 0x10
		::System::String* path; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* errors; // 0x20
		::miHoYo::HYG::JsonGraph::GraphEditorData* editorData; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* nodeErrors; // 0x30
		::System::Collections::Generic::List_1<::System::String*>* editorLoadErrors; // 0x38
		::System::Int32 rootIndex; // 0x40
		::System::Int32 nodesHash; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JGRAPH__CTOR_OFFSET))(this);
		}

		::System::Boolean IsAllowType(::System::Type* A62F697A2F541D1F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JGRAPH_ISALLOWTYPE_OFFSET))(this, A62F697A2F541D1F);
		}

		::System::Void AddEditorLoadError(::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JGRAPH_ADDEDITORLOADERROR_OFFSET))(this, F07B6055D5A1CF3E);
		}

		::System::Void AddError(::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JGRAPH_ADDERROR_OFFSET))(this, F07B6055D5A1CF3E);
		}

		::System::Void OnGraphEdit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JGRAPH_ONGRAPHEDIT_OFFSET))(this);
		}

		::System::Void SetId(::System::UInt64 E7B8D0F097C08D9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JGRAPH_SETID_OFFSET))(this, E7B8D0F097C08D9A);
		}

		::System::Void SetNodeError(::System::Int32 AD780A4465C69E6C, ::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JGRAPH_SETNODEERROR_OFFSET))(this, AD780A4465C69E6C, F07B6055D5A1CF3E);
		}

		::System::Boolean RemoveNodeError(::System::Int32 AD780A4465C69E6C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JGRAPH_REMOVENODEERROR_OFFSET))(this, AD780A4465C69E6C);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JGRAPH_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::Void OnGUILoaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JGRAPH_ONGUILOADED_OFFSET))(this);
		}

		::System::Type* GetContainerType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JGRAPH_GETCONTAINERTYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JGRAPH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::Il2CppArray<::System::Type*>* GetAllowType()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JGRAPH_GETALLOWTYPE_OFFSET))(this);
		}
	};
}
