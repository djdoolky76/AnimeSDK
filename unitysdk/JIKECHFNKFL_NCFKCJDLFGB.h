#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CELKKJNJAAE.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
class MFELPLLDFJH;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class NotificationBadgeEx; }
namespace System { template <typename T> class Action_1; }

#define JIKECHFNKFL_NCFKCJDLFGB_KEPHGBAEPCM_OFFSET UNITYSDK_OFFSET(0x1471D150)
#define JIKECHFNKFL_NCFKCJDLFGB_NABAEKFDOMD_OFFSET UNITYSDK_OFFSET(0x1471C880)
#define JIKECHFNKFL_NCFKCJDLFGB_NNIDLIDOAJI_OFFSET UNITYSDK_OFFSET(0x1471CB20)
#define JIKECHFNKFL_NCFKCJDLFGB_OEHLOEMCNAO_OFFSET UNITYSDK_OFFSET(0x1471CE00)
#define JIKECHFNKFL_NCFKCJDLFGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1471C870)

inline static constexpr unsigned int JIKECHFNKFL_NCFKCJDLFGB_TypeDefinitionIndex = 57420;

class JIKECHFNKFL_NCFKCJDLFGB : public ::System::Object
{
public:
	::MoleMole::NotificationBadgeEx* AMNLGGOHGLD; // 0x10
	::System::Action_1<::CELKKJNJAAE>* ADIPKBJBMIB; // 0x18
	::MoleMole::NotificationBadge* KFBAHPIBHKF; // 0x20
	::System::Action_1<::CELKKJNJAAE>* IAHABBOELGL; // 0x28
	::MFELPLLDFJH* PMEPLJCJCCM; // 0x30
	::System::Boolean GPFPLJCFLAF; // 0x38
	::System::Boolean DFMPNAMBPOG; // 0x39
	::System::Boolean OPDEPPNJNNO; // 0x3A
	::System::Boolean EODLCMJMGIG; // 0x3B
	::CELKKJNJAAE LKOJCOIMKLD; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_NCFKCJDLFGB__CTOR_OFFSET))(this);
	}

	::System::Void NABAEKFDOMD(::CELKKJNJAAE BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::CELKKJNJAAE))((::PBYTE)hIl2Cpp + JIKECHFNKFL_NCFKCJDLFGB_NABAEKFDOMD_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void NNIDLIDOAJI(::MoleMole::NotificationBadge* MDGNKOIMIDJ, ::JCLOKDEPJPI* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadge*, ::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + JIKECHFNKFL_NCFKCJDLFGB_NNIDLIDOAJI_OFFSET))(this, MDGNKOIMIDJ, HJONGEBNAHE);
	}

	::System::Void OEHLOEMCNAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_NCFKCJDLFGB_OEHLOEMCNAO_OFFSET))(this);
	}

	::System::Void KEPHGBAEPCM(::MoleMole::NotificationBadgeEx* MDGNKOIMIDJ, ::JCLOKDEPJPI* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadgeEx*, ::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + JIKECHFNKFL_NCFKCJDLFGB_KEPHGBAEPCM_OFFSET))(this, MDGNKOIMIDJ, HJONGEBNAHE);
	}
};
