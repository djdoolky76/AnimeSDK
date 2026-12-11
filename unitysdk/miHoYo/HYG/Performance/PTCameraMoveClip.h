#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class AED3469EA62FA9EF;
namespace miHoYo::HYG::DataSharing { class BbVarParams; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }
namespace miHoYo::HYG::HYGCamera::Template { class CameraMoveConfig; }

#define MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP_END_OFFSET UNITYSDK_OFFSET(0xAA17550)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP_FILLCONTEXT_OFFSET UNITYSDK_OFFSET(0xAA16D40)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xAA16C70)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xAA16CD0)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA171E0)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xAA17460)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP_START_OFFSET UNITYSDK_OFFSET(0xAA172F0)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xAA17030)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP___IFIXBASEPROXY_END_OFFSET UNITYSDK_OFFSET(0xAA16D30)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA16D20)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xAA17020)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xAA171D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTCameraMoveClip_TypeDefinitionIndex = 3749;

	class PTCameraMoveClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::AED3469EA62FA9EF* _ctx; // 0x28
		::miHoYo::HYG::DataSharing::BbVarParams* parameters; // 0x30
		::System::UInt32 configId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP___IFIXBASEPROXY_END_OFFSET))(this);
		}

		::System::Void FillContext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP_FILLCONTEXT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::miHoYo::HYG::HYGCamera::Template::CameraMoveConfig* get_Config()
		{
			return ((::miHoYo::HYG::HYGCamera::Template::CameraMoveConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP_GET_CONFIG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP_START_OFFSET))(this);
		}

		::System::Void OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP_ONCLEANUP_OFFSET))(this);
		}

		::System::Void End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERAMOVECLIP_END_OFFSET))(this);
		}
	};
}
