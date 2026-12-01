#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MPDFKFGLILC;
class MPDFKFGLILC_GFBIHFLPHLK;
class NCKJIGLPMOH;
namespace System { class Action; }

#define MPDFKFGLILC_PLMFDDHEHDD_DMFALFKDMPJ_OFFSET UNITYSDK_OFFSET(0x13617F00)
#define MPDFKFGLILC_PLMFDDHEHDD_GJNLGCEPFKO_OFFSET UNITYSDK_OFFSET(0x13617CA0)
#define MPDFKFGLILC_PLMFDDHEHDD_NMOELEIOIMH_OFFSET UNITYSDK_OFFSET(0x13617CD0)
#define MPDFKFGLILC_PLMFDDHEHDD__CTOR_OFFSET UNITYSDK_OFFSET(0x13617C90)

inline static constexpr unsigned int MPDFKFGLILC_PLMFDDHEHDD_TypeDefinitionIndex = 59286;

class MPDFKFGLILC_PLMFDDHEHDD : public ::System::Object
{
public:
	::NCKJIGLPMOH* GGLLCCFPOIF; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18
	::System::Action* DKNPACKFMGM; // 0x20
	::MPDFKFGLILC_GFBIHFLPHLK* PHHDCIKMJBO; // 0x28
	::MPDFKFGLILC* FNBOEMNMCMG; // 0x30
	::System::Action* NPBNDJEGGEM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_PLMFDDHEHDD__CTOR_OFFSET))(this);
	}

	::System::Void GJNLGCEPFKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_PLMFDDHEHDD_GJNLGCEPFKO_OFFSET))(this);
	}

	::System::Void NMOELEIOIMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_PLMFDDHEHDD_NMOELEIOIMH_OFFSET))(this);
	}

	::System::Void DMFALFKDMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_PLMFDDHEHDD_DMFALFKDMPJ_OFFSET))(this);
	}
};
