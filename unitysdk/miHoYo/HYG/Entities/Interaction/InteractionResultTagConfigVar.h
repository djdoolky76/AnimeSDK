#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/EE00818FF6CA6467.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONRESULTTAGCONFIGVAR_GETRESULTTAG_OFFSET UNITYSDK_OFFSET(0x8741350)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONRESULTTAGCONFIGVAR_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x8741320)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONRESULTTAGCONFIGVAR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x87415A0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONRESULTTAGCONFIGVAR__CTOR_OFFSET UNITYSDK_OFFSET(0x8741680)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int InteractionResultTagConfigVar_TypeDefinitionIndex = 19170;

	class InteractionResultTagConfigVar : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVarContext* _context; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ConfigVarCallerTarget; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONRESULTTAGCONFIGVAR__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::ConfigVarContext* get_Context()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONRESULTTAGCONFIGVAR_GET_CONTEXT_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetResultTag(::EE00818FF6CA6467 E4E69992E0B03454)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::EE00818FF6CA6467))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONRESULTTAGCONFIGVAR_GETRESULTTAG_OFFSET))(this, E4E69992E0B03454);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONRESULTTAGCONFIGVAR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
