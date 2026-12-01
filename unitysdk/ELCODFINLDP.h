#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class EventHandler; }

#define ELCODFINLDP_BOCENCFOHAA_OFFSET UNITYSDK_OFFSET(0x2150F510)
#define ELCODFINLDP_CHECNLADDCN_OFFSET UNITYSDK_OFFSET(0x2150F800)
#define ELCODFINLDP_JIBNDIBCBKC_OFFSET UNITYSDK_OFFSET(0x2150F810)
#define ELCODFINLDP_JLDCHIAIJLJ_OFFSET UNITYSDK_OFFSET(0x2150F910)
#define ELCODFINLDP_KCMAMALMCLA_OFFSET UNITYSDK_OFFSET(0x2150F610)
#define ELCODFINLDP_MDLIOJBJPEC_OFFSET UNITYSDK_OFFSET(0x2150F590)
#define ELCODFINLDP_MLHLLKKELBG_OFFSET UNITYSDK_OFFSET(0x2150F890)
#define ELCODFINLDP__CTOR_OFFSET UNITYSDK_OFFSET(0x2150F9C0)

inline static constexpr unsigned int ELCODFINLDP_TypeDefinitionIndex = 29030;

class ELCODFINLDP : public ::System::Object
{
public:
	::System::EventHandler* NJKGHDOPOJN; // 0x10
	::System::EventHandler* BDNKNPBAHAN; // 0x18
	::System::Int32 NJFECLCFIMB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCODFINLDP__CTOR_OFFSET))(this);
	}

	::System::Void BOCENCFOHAA(::System::EventHandler* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventHandler*))((::PBYTE)hIl2Cpp + ELCODFINLDP_BOCENCFOHAA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MDLIOJBJPEC(::System::EventHandler* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventHandler*))((::PBYTE)hIl2Cpp + ELCODFINLDP_MDLIOJBJPEC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KCMAMALMCLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCODFINLDP_KCMAMALMCLA_OFFSET))(this);
	}

	::System::Boolean CHECNLADDCN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCODFINLDP_CHECNLADDCN_OFFSET))(this);
	}

	::System::Void JIBNDIBCBKC(::System::EventHandler* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventHandler*))((::PBYTE)hIl2Cpp + ELCODFINLDP_JIBNDIBCBKC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MLHLLKKELBG(::System::EventHandler* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventHandler*))((::PBYTE)hIl2Cpp + ELCODFINLDP_MLHLLKKELBG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JLDCHIAIJLJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCODFINLDP_JLDCHIAIJLJ_OFFSET))(this);
	}
};
