#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/SealedAbstractContainer.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCECONTAINER_GETCUSTOMNODETITLE_OFFSET UNITYSDK_OFFSET(0x9D6F7C0)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCECONTAINER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D6F660)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCECONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0x9D6F770)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCECONTAINER___IFIXBASEPROXY_GETCUSTOMNODETITLE_OFFSET UNITYSDK_OFFSET(0x9D6F760)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCECONTAINER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D6F650)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgPerformanceContainer_TypeDefinitionIndex = 22927;

	class CfgPerformanceContainer : public ::miHoYo::HYG::JsonGraph::SealedAbstractContainer
	{
	public:
		::System::String* groupName; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCECONTAINER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCECONTAINER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCECONTAINER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* __iFixBaseProxy_GetCustomNodeTitle(::System::Int32 BB578268137759BE, ::System::String* E69A57FE9294A46A, ::System::String* F2529F2A3B190D25)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCECONTAINER___IFIXBASEPROXY_GETCUSTOMNODETITLE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		::System::String* GetCustomNodeTitle(::System::Int32 AD780A4465C69E6C, ::System::String* F4332CE61B24CE2F, ::System::String* EC265B3121588D8C)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCECONTAINER_GETCUSTOMNODETITLE_OFFSET))(this, AD780A4465C69E6C, F4332CE61B24CE2F, EC265B3121588D8C);
		}
	};
}
