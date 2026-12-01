#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEONKCOKNDO.h"
#include "unitysdk/JIHNMPLKPMC.h"

namespace System { class String; }

#define PBFHEOHLLKH_AHFIGGJBDOC_OFFSET UNITYSDK_OFFSET(0x15059060)
#define PBFHEOHLLKH_PPGIHGCCHAC_OFFSET UNITYSDK_OFFSET(0x15058E30)
#define PBFHEOHLLKH__CTOR_OFFSET UNITYSDK_OFFSET(0x15058E20)

inline static constexpr unsigned int PBFHEOHLLKH_TypeDefinitionIndex = 44958;

class PBFHEOHLLKH : public ::LEONKCOKNDO
{
public:
	::System::Void _ctor(::Il2CppArray<::JIHNMPLKPMC>* OIFCIKADJAG, ::Il2CppArray<::System::String*>* DBDKFHALPEP)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::JIHNMPLKPMC>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + PBFHEOHLLKH__CTOR_OFFSET))(this, OIFCIKADJAG, DBDKFHALPEP);
	}

	::System::Void PPGIHGCCHAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFHEOHLLKH_PPGIHGCCHAC_OFFSET))(this);
	}

	::System::Void AHFIGGJBDOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFHEOHLLKH_AHFIGGJBDOC_OFFSET))(this);
	}
};
