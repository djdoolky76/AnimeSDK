#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

class CJLGAHPBMNL;
namespace MoleMole::Config { class ConfigUISettings; }
namespace System { class Action; }

#define OJPFLMEJMOE_NEICBPDNMMJ_FPMGOBLIECD_OFFSET UNITYSDK_OFFSET(0x14A63660)
#define OJPFLMEJMOE_NEICBPDNMMJ_IFAFJIIOIID_OFFSET UNITYSDK_OFFSET(0x14A634C0)
#define OJPFLMEJMOE_NEICBPDNMMJ_MNFIAOJONGG_OFFSET UNITYSDK_OFFSET(0x14A634D0)
#define OJPFLMEJMOE_NEICBPDNMMJ_NOHDCIMKBPO_OFFSET UNITYSDK_OFFSET(0x14A634E0)
#define OJPFLMEJMOE_NEICBPDNMMJ_OKHIILOENPJ_OFFSET UNITYSDK_OFFSET(0x14A632F0)
#define OJPFLMEJMOE_NEICBPDNMMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14A632E0)

inline static constexpr unsigned int OJPFLMEJMOE_NEICBPDNMMJ_TypeDefinitionIndex = 81710;

class OJPFLMEJMOE_NEICBPDNMMJ : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::MoleMole::Config::ConfigUISettings* GEAPDPJCLHF; // 0x18
	::CJLGAHPBMNL* JFOCNGJBBPF; // 0x20
	::System::Boolean NIADCFFNDAM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJPFLMEJMOE_NEICBPDNMMJ__CTOR_OFFSET))(this);
	}

	::System::Void OKHIILOENPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJPFLMEJMOE_NEICBPDNMMJ_OKHIILOENPJ_OFFSET))(this);
	}

	::System::Void IFAFJIIOIID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJPFLMEJMOE_NEICBPDNMMJ_IFAFJIIOIID_OFFSET))(this);
	}

	::System::Void MNFIAOJONGG(::KFPLIBLCPLG_BILLFDAJGAF OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + OJPFLMEJMOE_NEICBPDNMMJ_MNFIAOJONGG_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NOHDCIMKBPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJPFLMEJMOE_NEICBPDNMMJ_NOHDCIMKBPO_OFFSET))(this);
	}

	::System::Void FPMGOBLIECD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJPFLMEJMOE_NEICBPDNMMJ_FPMGOBLIECD_OFFSET))(this);
	}
};
