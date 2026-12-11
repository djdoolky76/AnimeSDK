#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/ScoreRuleBase.h"
#include "unitysdk/E309B181AF995BEA.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARSCORERULE_CALCULATESCORE_OFFSET UNITYSDK_OFFSET(0xCE95010)
#define MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARSCORERULE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE94F00)
#define MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARSCORERULE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE951C0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARSCORERULE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE951F0)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int ConfigVarScoreRule_TypeDefinitionIndex = 16581;

	class ConfigVarScoreRule : public ::miHoYo::HYG::Entities::Interaction::ScoreRuleBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* ConfigVariable; // 0x30
		::System::Boolean Invert; // 0x38
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::DataSharing::ConfigVarContext* configContext; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARSCORERULE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARSCORERULE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single CalculateScore(::E309B181AF995BEA EFF8DE3240CAF48C)
		{
			return ((::System::Single(*)(::PVOID, ::E309B181AF995BEA))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARSCORERULE_CALCULATESCORE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARSCORERULE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
