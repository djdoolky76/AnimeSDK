#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

class HFJPJCKHPCE;
class IPDLLHBBODB_DOIGBEEAJHL;
namespace System { class Action; }

#define IPDLLHBBODB_OKLKGHPONBK_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x14C01160)
#define IPDLLHBBODB_OKLKGHPONBK_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x14C01050)
#define IPDLLHBBODB_OKLKGHPONBK__CTOR_OFFSET UNITYSDK_OFFSET(0x14C01040)

inline static constexpr unsigned int IPDLLHBBODB_OKLKGHPONBK_TypeDefinitionIndex = 45752;

class IPDLLHBBODB_OKLKGHPONBK : public ::System::Object
{
public:
	::EFOGHJBMEJN HOPOHNJDCKH; // 0x10
	::EFOGHJBMEJN BHLNLGNHKMK; // 0x40
	::System::Action* DKNPACKFMGM; // 0x70
	::IPDLLHBBODB_DOIGBEEAJHL* JOKIHLJDNPP; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDLLHBBODB_OKLKGHPONBK__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + IPDLLHBBODB_OKLKGHPONBK_ODLFGIMHFDH_OFFSET))(this, NKIIJLPOPBA);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDLLHBBODB_OKLKGHPONBK_APNCIOJFPAP_OFFSET))(this);
	}
};
