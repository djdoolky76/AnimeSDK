#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/ConnectionType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::JsonGraph { class JGraph; }

#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ADDCHILD_OFFSET UNITYSDK_OFFSET(0x9C0EA30)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ADDPARENT_OFFSET UNITYSDK_OFFSET(0x9C0F630)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_GETCHILDREN_1_OFFSET UNITYSDK_OFFSET(0x9C0F1A0)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_GETCHILDREN_2_OFFSET UNITYSDK_OFFSET(0x9C0F350)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0x9C0EC30)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_GETCUSTOMNODETITLE_OFFSET UNITYSDK_OFFSET(0x9C0F500)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_GET_GRAPH_OFFSET UNITYSDK_OFFSET(0x9C0F0E0)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C0E6D0)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_INIT_OFFSET UNITYSDK_OFFSET(0x9C0EFC0)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONADD_OFFSET UNITYSDK_OFFSET(0x9C0F0F0)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0x9C0F2A0)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONGRAPHEDIT_OFFSET UNITYSDK_OFFSET(0x9C0EF20)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONGUILOADED_OFFSET UNITYSDK_OFFSET(0x9C0EDE0)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONINIT_OFFSET UNITYSDK_OFFSET(0x9C0E990)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONNODECONTENTEDIT_OFFSET UNITYSDK_OFFSET(0x9C0E7B0)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONREMOVE_OFFSET UNITYSDK_OFFSET(0x9C0ED40)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONSETCONNECTIONCOLOR_OFFSET UNITYSDK_OFFSET(0x9C0E8F0)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONSETCONNECTIONTYPE_OFFSET UNITYSDK_OFFSET(0x9C0E850)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONTOJSON_OFFSET UNITYSDK_OFFSET(0x9C0EB90)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_SET_GRAPH_OFFSET UNITYSDK_OFFSET(0x9C0F190)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_SHOWNAMEINCHILDREN_OFFSET UNITYSDK_OFFSET(0x9C0EE80)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG_SHOWNAMEINPARENT_OFFSET UNITYSDK_OFFSET(0x9C0F460)
#define MIHOYO_HYG_JSONGRAPH_JSONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9C0F340)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int JsonConfig_TypeDefinitionIndex = 22474;

	class JsonConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::JsonGraph::JGraph* _graph; // 0x10
		::System::Int32 index; // 0x18
		::System::Int32 parentIndex; // 0x1C
		::System::Collections::Generic::HashSet_1<::System::Int32>* parentIndexes; // 0x20
		::System::Collections::Generic::HashSet_1<::System::Int32>* childrenIndexes; // 0x28
		::miHoYo::HYG::JsonGraph::ConnectionType connectionType; // 0x30
		::System::Nullable_1<::UnityEngine::Color> connectionColor; // 0x34
		::System::Byte _padding0[0xC];
		::System::Guid Guid; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnNodeContentEdit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONNODECONTENTEDIT_OFFSET))(this);
		}

		::System::Void OnSetConnectionType()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONSETCONNECTIONTYPE_OFFSET))(this);
		}

		::System::Void OnSetConnectionColor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONSETCONNECTIONCOLOR_OFFSET))(this);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONINIT_OFFSET))(this);
		}

		::System::Void AddChild(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ADDCHILD_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONTOJSON_OFFSET))(this);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren(::System::Int32 ABDC2ACFE7C295BC)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_GETCHILDREN_OFFSET))(ABDC2ACFE7C295BC);
		}

		::System::Void OnRemove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONREMOVE_OFFSET))(this);
		}

		::System::Void OnGUILoaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONGUILOADED_OFFSET))(this);
		}

		::System::String* ShowNameInChildren()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_SHOWNAMEINCHILDREN_OFFSET))(this);
		}

		::System::Void OnGraphEdit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONGRAPHEDIT_OFFSET))(this);
		}

		::System::Void Init(::miHoYo::HYG::JsonGraph::JGraph* EFF8E71D90A1BC5E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::JGraph*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_INIT_OFFSET))(this, EFF8E71D90A1BC5E);
		}

		::miHoYo::HYG::JsonGraph::JGraph* get_Graph()
		{
			return ((::miHoYo::HYG::JsonGraph::JGraph*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_GET_GRAPH_OFFSET))(this);
		}

		::System::Void OnAdd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONADD_OFFSET))(this);
		}

		::System::Void set_Graph(::miHoYo::HYG::JsonGraph::JGraph* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::JGraph*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_SET_GRAPH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_GETCHILDREN_1_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ONFROMJSON_OFFSET))(this);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren_2(::Il2CppArray<::System::Int32>* ABDC2ACFE7C295BC)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_GETCHILDREN_2_OFFSET))(ABDC2ACFE7C295BC);
		}

		::System::String* ShowNameInParent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_SHOWNAMEINPARENT_OFFSET))(this);
		}

		::System::String* GetCustomNodeTitle(::System::Int32 AD780A4465C69E6C, ::System::String* F4332CE61B24CE2F, ::System::String* EC265B3121588D8C)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_GETCUSTOMNODETITLE_OFFSET))(this, AD780A4465C69E6C, F4332CE61B24CE2F, EC265B3121588D8C);
		}

		::System::Void AddParent(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_JSONCONFIG_ADDPARENT_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
