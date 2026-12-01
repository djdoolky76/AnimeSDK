#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MEOHPFIMHBL;

#define AGIAEHGPDFK_KAOLPOOIDPG_COMPARE_OFFSET UNITYSDK_OFFSET(0x152740E0)
#define AGIAEHGPDFK_KAOLPOOIDPG__CTOR_OFFSET UNITYSDK_OFFSET(0x15274150)

inline static constexpr unsigned int AGIAEHGPDFK_KAOLPOOIDPG_TypeDefinitionIndex = 11351;

class AGIAEHGPDFK_KAOLPOOIDPG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGIAEHGPDFK_KAOLPOOIDPG__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::MEOHPFIMHBL* CLNKAKKJGIA, ::MEOHPFIMHBL* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::MEOHPFIMHBL*, ::MEOHPFIMHBL*))((::PBYTE)hIl2Cpp + AGIAEHGPDFK_KAOLPOOIDPG_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
