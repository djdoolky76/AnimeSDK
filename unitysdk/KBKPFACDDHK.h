#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPJMGMDNFBK.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/MEHAHOOMPLF.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KBKPFACDDHK_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x18912AA0)
#define KBKPFACDDHK_MLMJHEFOCGA_OFFSET UNITYSDK_OFFSET(0x18912890)
#define KBKPFACDDHK__CTOR_OFFSET UNITYSDK_OFFSET(0x18912880)

inline static constexpr unsigned int KBKPFACDDHK_TypeDefinitionIndex = 9847;

class KBKPFACDDHK : public ::BPJMGMDNFBK
{
public:
	::System::DateTime JGAPIHAKOAI; // 0x58
	::System::DateTime ABHDIBAPLJP; // 0x60

	::System::Void _ctor(::MEHAHOOMPLF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MEHAHOOMPLF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KBKPFACDDHK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	static ::System::DateTime MLMJHEFOCGA(::System::String* HELNPEIGCPP)
	{
		return ((::System::DateTime(*)(::System::String*))((::PBYTE)hIl2Cpp + KBKPFACDDHK_MLMJHEFOCGA_OFFSET))(HELNPEIGCPP);
	}

	::System::Void INCCCDJNING()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKPFACDDHK_INCCCDJNING_OFFSET))(this);
	}
};
