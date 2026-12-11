#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_PTDITHERENTITYCLIP_APPLYDITHER_OFFSET UNITYSDK_OFFSET(0xD3FD250)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERENTITYCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3FD660)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERENTITYCLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xD3FD830)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERENTITYCLIP_START_OFFSET UNITYSDK_OFFSET(0xD3FD770)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERENTITYCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xD3FD8D0)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERENTITYCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3FD9A0)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERENTITYCLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xD3FD810)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERENTITYCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xD3FD820)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTDitherEntityClip_TypeDefinitionIndex = 18394;

	class PTDitherEntityClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>*>* _entityGuids; // 0x28
		::System::Single _ditherTime; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERENTITYCLIP__CTOR_OFFSET))(this);
		}

		::System::Void ApplyDither()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERENTITYCLIP_APPLYDITHER_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERENTITYCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERENTITYCLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERENTITYCLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERENTITYCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERENTITYCLIP_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERENTITYCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
