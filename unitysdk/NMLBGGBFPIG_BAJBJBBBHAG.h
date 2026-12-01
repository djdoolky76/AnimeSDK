#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NMLBGGBFPIG_BAJBJBBBHAG_LKJNLHBAAAF_OFFSET UNITYSDK_OFFSET(0x10884540)
#define NMLBGGBFPIG_BAJBJBBBHAG__CTOR_OFFSET UNITYSDK_OFFSET(0x10884530)

inline static constexpr unsigned int NMLBGGBFPIG_BAJBJBBBHAG_TypeDefinitionIndex = 61446;

class NMLBGGBFPIG_BAJBJBBBHAG : public ::System::Object
{
public:
	::System::String* EHFMEBFEKIL; // 0x10
	::System::Int32 DNAJPNGGKGF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLBGGBFPIG_BAJBJBBBHAG__CTOR_OFFSET))(this);
	}

	::System::Void LKJNLHBAAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLBGGBFPIG_BAJBJBBBHAG_LKJNLHBAAAF_OFFSET))(this);
	}
};
