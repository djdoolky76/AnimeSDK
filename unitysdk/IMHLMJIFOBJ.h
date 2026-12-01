#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILMMOMHFOJ.h"

namespace MoleMole { class UIBaseController; }

#define IMHLMJIFOBJ_BGMKLALLGEO_1_OFFSET UNITYSDK_OFFSET(0x14BEA070)
#define IMHLMJIFOBJ_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x14BE9FB0)
#define IMHLMJIFOBJ_BIOCHJLFDFJ_OFFSET UNITYSDK_OFFSET(0x14BEA270)
#define IMHLMJIFOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14BE9F70)

inline static constexpr unsigned int IMHLMJIFOBJ_TypeDefinitionIndex = 62750;

class IMHLMJIFOBJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMHLMJIFOBJ__CTOR_OFFSET))(this);
	}

	static ::MoleMole::UIBaseController* BGMKLALLGEO(::IMHLMJIFOBJ* OKLAMHNFMDK)
	{
		return ((::MoleMole::UIBaseController*(*)(::IMHLMJIFOBJ*))((::PBYTE)hIl2Cpp + IMHLMJIFOBJ_BGMKLALLGEO_OFFSET))(OKLAMHNFMDK);
	}

	static ::IMHLMJIFOBJ* BGMKLALLGEO_1(::MoleMole::UIBaseController* KALKEPJLGIN)
	{
		return ((::IMHLMJIFOBJ*(*)(::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + IMHLMJIFOBJ_BGMKLALLGEO_1_OFFSET))(KALKEPJLGIN);
	}

	::GILMMOMHFOJ BIOCHJLFDFJ()
	{
		return ((::GILMMOMHFOJ(*)(::PVOID))((::PBYTE)hIl2Cpp + IMHLMJIFOBJ_BIOCHJLFDFJ_OFFSET))(this);
	}
};
