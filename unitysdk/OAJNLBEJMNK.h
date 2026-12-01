#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
namespace MoleMole { class UIBaseController; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OAJNLBEJMNK_GCJIBFEOLDG_OFFSET UNITYSDK_OFFSET(0x1955FD30)
#define OAJNLBEJMNK_IALOOKIFFIC_OFFSET UNITYSDK_OFFSET(0x195602E0)
#define OAJNLBEJMNK_IFBFBNLJFIA_OFFSET UNITYSDK_OFFSET(0x1955FD80)
#define OAJNLBEJMNK_NJHBGBFNBPK_OFFSET UNITYSDK_OFFSET(0x1955FCE0)
#define OAJNLBEJMNK_NMNEBJHFAHL_1_OFFSET UNITYSDK_OFFSET(0x1955FFD0)
#define OAJNLBEJMNK_NMNEBJHFAHL_OFFSET UNITYSDK_OFFSET(0x1955FB00)
#define OAJNLBEJMNK_ODHNBLLKCHJ_OFFSET UNITYSDK_OFFSET(0x19560150)
#define OAJNLBEJMNK_PMIAPGCCMGN_OFFSET UNITYSDK_OFFSET(0x195600F0)
#define OAJNLBEJMNK__CTOR_OFFSET UNITYSDK_OFFSET(0x1955FA30)

inline static constexpr unsigned int OAJNLBEJMNK_TypeDefinitionIndex = 58080;

class OAJNLBEJMNK : public ::System::Object
{
public:
	::MoleMole::UIBaseController* OIGIELJFAAM; // 0x10
	::System::Action* BOENHEHLNDD; // 0x18
	::System::Collections::Generic::HashSet_1<::EHKAKHCIPKA*>* PJFJLLMCMPO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAJNLBEJMNK__CTOR_OFFSET))(this);
	}

	::System::Void NMNEBJHFAHL(::System::Collections::Generic::List_1<::EHKAKHCIPKA*>* FPFFEJJEANE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::EHKAKHCIPKA*>*))((::PBYTE)hIl2Cpp + OAJNLBEJMNK_NMNEBJHFAHL_OFFSET))(this, FPFFEJJEANE);
	}

	::System::Void NJHBGBFNBPK(::System::Action* BOENHEHLNDD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + OAJNLBEJMNK_NJHBGBFNBPK_OFFSET))(this, BOENHEHLNDD);
	}

	::System::Void GCJIBFEOLDG(::MoleMole::UIBaseController* DFKKBDCACCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + OAJNLBEJMNK_GCJIBFEOLDG_OFFSET))(this, DFKKBDCACCL);
	}

	::System::Void IFBFBNLJFIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAJNLBEJMNK_IFBFBNLJFIA_OFFSET))(this);
	}

	::System::Void NMNEBJHFAHL_1(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + OAJNLBEJMNK_NMNEBJHFAHL_1_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void PMIAPGCCMGN(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + OAJNLBEJMNK_PMIAPGCCMGN_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void ODHNBLLKCHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAJNLBEJMNK_ODHNBLLKCHJ_OFFSET))(this);
	}

	::System::Void IALOOKIFFIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAJNLBEJMNK_IALOOKIFFIC_OFFSET))(this);
	}
};
