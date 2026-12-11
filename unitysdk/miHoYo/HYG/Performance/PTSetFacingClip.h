#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_PTSETFACINGCLIP_APPLYFACING_OFFSET UNITYSDK_OFFSET(0xCD93C10)
#define MIHOYO_HYG_PERFORMANCE_PTSETFACINGCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD93FD0)
#define MIHOYO_HYG_PERFORMANCE_PTSETFACINGCLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xCD941D0)
#define MIHOYO_HYG_PERFORMANCE_PTSETFACINGCLIP_START_OFFSET UNITYSDK_OFFSET(0xCD940D0)
#define MIHOYO_HYG_PERFORMANCE_PTSETFACINGCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xCD94190)
#define MIHOYO_HYG_PERFORMANCE_PTSETFACINGCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD93C00)
#define MIHOYO_HYG_PERFORMANCE_PTSETFACINGCLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xCD93BF0)
#define MIHOYO_HYG_PERFORMANCE_PTSETFACINGCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xCD94180)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTSetFacingClip_TypeDefinitionIndex = 16226;

	class PTSetFacingClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _rotation; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSETFACINGCLIP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSETFACINGCLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSETFACINGCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ApplyFacing()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSETFACINGCLIP_APPLYFACING_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSETFACINGCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSETFACINGCLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSETFACINGCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSETFACINGCLIP_SKIP_OFFSET))(this);
		}
	};
}
