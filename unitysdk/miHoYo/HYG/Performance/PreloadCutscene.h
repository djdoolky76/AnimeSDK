#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarFixedUInt32; }
namespace miHoYo::HYG::DataSharing { class ConfigVarFixedUInt32Array; }

#define MIHOYO_HYG_PERFORMANCE_PRELOADCUTSCENE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC437BE0)
#define MIHOYO_HYG_PERFORMANCE_PRELOADCUTSCENE_INVOKE_OFFSET UNITYSDK_OFFSET(0xC4378A0)
#define MIHOYO_HYG_PERFORMANCE_PRELOADCUTSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0xC437820)
#define MIHOYO_HYG_PERFORMANCE_PRELOADCUTSCENE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC437BD0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PreloadCutscene_TypeDefinitionIndex = 12924;

	class PreloadCutscene : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::UInt32 id; // 0x20
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::ConfigVarFixedUInt32Array* configIds; // 0x28
		::miHoYo::HYG::DataSharing::ConfigVarFixedUInt32* npcid; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PRELOADCUTSCENE__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PRELOADCUTSCENE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PRELOADCUTSCENE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PRELOADCUTSCENE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
