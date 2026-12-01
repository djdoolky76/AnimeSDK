#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFNDOOCOEMB.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define JPCGCFLGLBK_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x17F07C40)
#define JPCGCFLGLBK_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x17F07C80)
#define JPCGCFLGLBK__CTOR_OFFSET UNITYSDK_OFFSET(0x17F07E40)

inline static constexpr unsigned int JPCGCFLGLBK_TypeDefinitionIndex = 46867;

class JPCGCFLGLBK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPCGCFLGLBK__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPCGCFLGLBK_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::AFNDOOCOEMB& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::AFNDOOCOEMB&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + JPCGCFLGLBK_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
