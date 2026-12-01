#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Project::Config { class BabelFloorInfoTemplateExt; }

#define JENDJOHNPFH_FAPABBJBLJK_OFFSET UNITYSDK_OFFSET(0x169553C0)
#define JENDJOHNPFH__CTOR_OFFSET UNITYSDK_OFFSET(0x169553B0)

inline static constexpr unsigned int JENDJOHNPFH_TypeDefinitionIndex = 12736;

class JENDJOHNPFH : public ::System::Object
{
public:
	::MoleMole::Project::Config::BabelFloorInfoTemplateExt* FAKOBNJCFFK; // 0x10
	::System::Boolean FEFLBCNLMPJ; // 0x18
	::System::Boolean PBIIBNPLFLE; // 0x19
	::System::Byte _padding0[0x2];
	::System::UInt32 MKNLEHOLOOO; // 0x1C

	::System::Void _ctor(::System::UInt32 LKMDPPONOMD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JENDJOHNPFH__CTOR_OFFSET))(this, LKMDPPONOMD);
	}

	::System::Int32 FAPABBJBLJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JENDJOHNPFH_FAPABBJBLJK_OFFSET))(this);
	}
};
