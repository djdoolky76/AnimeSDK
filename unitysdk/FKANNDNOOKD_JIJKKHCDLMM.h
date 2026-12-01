#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FKANNDNOOKD_JIJKKHCDLMM_DHDIJMEHJAG_OFFSET UNITYSDK_OFFSET(0x1776B920)
#define FKANNDNOOKD_JIJKKHCDLMM_GNKDMIHADFJ_OFFSET UNITYSDK_OFFSET(0x1776B870)
#define FKANNDNOOKD_JIJKKHCDLMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1776B860)

inline static constexpr unsigned int FKANNDNOOKD_JIJKKHCDLMM_TypeDefinitionIndex = 54585;

class FKANNDNOOKD_JIJKKHCDLMM : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::System::Action* BKLFOEAEBJL; // 0x18
	::System::Single JGGCDEIGBEF; // 0x20
	::System::Single ODKDMMPAKFC; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKANNDNOOKD_JIJKKHCDLMM__CTOR_OFFSET))(this);
	}

	::System::Void GNKDMIHADFJ(::KFPLIBLCPLG_BILLFDAJGAF PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + FKANNDNOOKD_JIJKKHCDLMM_GNKDMIHADFJ_OFFSET))(this, PHMDHAPANBN);
	}

	::System::Void DHDIJMEHJAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKANNDNOOKD_JIJKKHCDLMM_DHDIJMEHJAG_OFFSET))(this);
	}
};
