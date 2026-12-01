#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KFIMBNPLCKO_FKGDLELFLBO_OFFSET UNITYSDK_OFFSET(0x1C9A1E30)
#define KFIMBNPLCKO_NLNCDCHJDEO_OFFSET UNITYSDK_OFFSET(0x1C9A1D90)
#define KFIMBNPLCKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9A1D80)

inline static constexpr unsigned int KFIMBNPLCKO_TypeDefinitionIndex = 65588;

class KFIMBNPLCKO : public ::System::Object
{
public:
	::System::Action* ILCGJDILPAD; // 0x10
	::System::DateTime PJOFFGAJGDJ; // 0x18

	::System::Void _ctor(::System::DateTime KDGLIEKCDJB, ::System::Action* HNBBEBNOKFO)
	{
		return ((::System::Void(*)(::PVOID, ::System::DateTime, ::System::Action*))((::PBYTE)hIl2Cpp + KFIMBNPLCKO__CTOR_OFFSET))(this, KDGLIEKCDJB, HNBBEBNOKFO);
	}

	::System::Boolean NLNCDCHJDEO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIMBNPLCKO_NLNCDCHJDEO_OFFSET))(this);
	}

	::System::Void FKGDLELFLBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIMBNPLCKO_FKGDLELFLBO_OFFSET))(this);
	}
};
