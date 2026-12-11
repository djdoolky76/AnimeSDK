#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/JsonConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_JSONGRAPH_CONTAINER_GETNODEINGRAPH_OFFSET UNITYSDK_OFFSET(0xCC74DE0)
#define MIHOYO_HYG_JSONGRAPH_CONTAINER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC74CD0)
#define MIHOYO_HYG_JSONGRAPH_CONTAINER_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xCC74AF0)
#define MIHOYO_HYG_JSONGRAPH_CONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0xCC74AC0)
#define MIHOYO_HYG_JSONGRAPH_CONTAINER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC74AE0)
#define MIHOYO_HYG_JSONGRAPH_CONTAINER___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xCC74EC0)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int Container_TypeDefinitionIndex = 15818;

	class Container : public ::miHoYo::HYG::JsonGraph::JsonConfig
	{
	public:
		::Il2CppArray<::System::Int32>* contains; // 0x58
		::Il2CppArray<::miHoYo::HYG::JsonGraph::JsonConfig*>* nodes; // 0x60
		::UnityEngine::Vector2 size; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_CONTAINER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_CONTAINER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_CONTAINER_ONFROMJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_CONTAINER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::JsonGraph::JsonConfig* GetNodeInGraph(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::JsonGraph::JsonConfig*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_CONTAINER_GETNODEINGRAPH_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_CONTAINER___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}
	};
}
