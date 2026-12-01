#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEONKCOKNDO.h"
#include "unitysdk/JIHNMPLKPMC.h"

namespace System { class String; }

#define MEBLGBELJHL_AHFIGGJBDOC_OFFSET UNITYSDK_OFFSET(0x15DC5BA0)
#define MEBLGBELJHL_PPGIHGCCHAC_OFFSET UNITYSDK_OFFSET(0x15DC5530)
#define MEBLGBELJHL__CTOR_OFFSET UNITYSDK_OFFSET(0x15DC5520)

inline static constexpr unsigned int MEBLGBELJHL_TypeDefinitionIndex = 91399;

class MEBLGBELJHL : public ::LEONKCOKNDO
{
public:
	::System::Void _ctor(::Il2CppArray<::JIHNMPLKPMC>* OIFCIKADJAG, ::Il2CppArray<::System::String*>* DBDKFHALPEP)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::JIHNMPLKPMC>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MEBLGBELJHL__CTOR_OFFSET))(this, OIFCIKADJAG, DBDKFHALPEP);
	}

	::System::Void PPGIHGCCHAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEBLGBELJHL_PPGIHGCCHAC_OFFSET))(this);
	}

	::System::Void AHFIGGJBDOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEBLGBELJHL_AHFIGGJBDOC_OFFSET))(this);
	}
};
