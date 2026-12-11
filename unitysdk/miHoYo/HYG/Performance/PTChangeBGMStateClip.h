#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PERFORMANCE_PTCHANGEBGMSTATECLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5A92A0)
#define MIHOYO_HYG_PERFORMANCE_PTCHANGEBGMSTATECLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xC5A90C0)
#define MIHOYO_HYG_PERFORMANCE_PTCHANGEBGMSTATECLIP_START_OFFSET UNITYSDK_OFFSET(0xC5A93A0)
#define MIHOYO_HYG_PERFORMANCE_PTCHANGEBGMSTATECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xC5A9020)
#define MIHOYO_HYG_PERFORMANCE_PTCHANGEBGMSTATECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5A9280)
#define MIHOYO_HYG_PERFORMANCE_PTCHANGEBGMSTATECLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xC5A9010)
#define MIHOYO_HYG_PERFORMANCE_PTCHANGEBGMSTATECLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xC5A9290)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTChangeBGMStateClip_TypeDefinitionIndex = 13302;

	class PTChangeBGMStateClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* stateInfos; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCHANGEBGMSTATECLIP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCHANGEBGMSTATECLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCHANGEBGMSTATECLIP_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCHANGEBGMSTATECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCHANGEBGMSTATECLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCHANGEBGMSTATECLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCHANGEBGMSTATECLIP_START_OFFSET))(this);
		}
	};
}
