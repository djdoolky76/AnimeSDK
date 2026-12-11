#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogStringEffectCfg.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GALAXYNAME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4FCC60)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GALAXYNAME_PREPAREREPLACESTR_OFFSET UNITYSDK_OFFSET(0xA4FCB20)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GALAXYNAME__CTOR_OFFSET UNITYSDK_OFFSET(0xA4FCD60)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GALAXYNAME___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4FCC50)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_GalaxyName_TypeDefinitionIndex = 25165;

	class DialogEffect_GalaxyName : public ::miHoYo::HYG::Performance::DialogStringEffectCfg
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* configVarGalaxyId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GALAXYNAME__CTOR_OFFSET))(this);
		}

		::System::String* PrepareReplaceStr(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GALAXYNAME_PREPAREREPLACESTR_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GALAXYNAME___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GALAXYNAME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
