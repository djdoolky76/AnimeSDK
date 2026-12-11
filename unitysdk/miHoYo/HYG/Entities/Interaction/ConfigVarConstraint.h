#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/ConstraintBase.h"
#include "unitysdk/EE00818FF6CA6467.h"
#include "unitysdk/EFDC89E3C0D5BF0F.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARCONSTRAINT_CHECK_1_OFFSET UNITYSDK_OFFSET(0xBFE3820)
#define MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARCONSTRAINT_CHECK_OFFSET UNITYSDK_OFFSET(0xBFE3450)
#define MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARCONSTRAINT_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xBFE3690)
#define MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARCONSTRAINT_GET_ISLOCATIONCONSTRAINT_OFFSET UNITYSDK_OFFSET(0xBFE3810)
#define MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARCONSTRAINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFE36C0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0xBFE3800)
#define MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARCONSTRAINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFE37F0)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int ConfigVarConstraint_TypeDefinitionIndex = 1267;

	class ConfigVarConstraint : public ::miHoYo::HYG::Entities::Interaction::ConstraintBase
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVarContext* _context; // 0x10
		::System::Boolean isLocationConstraintConfig; // 0x18
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* ConfigVarCallerTarget; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* ConfigVarOnlyWithTarget; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARCONSTRAINT__CTOR_OFFSET))(this);
		}

		::System::Boolean Check(::EFDC89E3C0D5BF0F E4E69992E0B03454)
		{
			return ((::System::Boolean(*)(::PVOID, ::EFDC89E3C0D5BF0F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARCONSTRAINT_CHECK_OFFSET))(this, E4E69992E0B03454);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARCONSTRAINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::DataSharing::ConfigVarContext* get_Context()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARCONSTRAINT_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARCONSTRAINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean get_IsLocationConstraint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARCONSTRAINT_GET_ISLOCATIONCONSTRAINT_OFFSET))(this);
		}

		::System::Boolean Check_1(::EE00818FF6CA6467 E4E69992E0B03454)
		{
			return ((::System::Boolean(*)(::PVOID, ::EE00818FF6CA6467))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_CONFIGVARCONSTRAINT_CHECK_1_OFFSET))(this, E4E69992E0B03454);
		}
	};
}
