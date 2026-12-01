#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAHNKIECBHG.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define KFJGIBCAKNA_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x17F18570)
#define KFJGIBCAKNA_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x17F185B0)
#define KFJGIBCAKNA__CTOR_OFFSET UNITYSDK_OFFSET(0x17F18870)

inline static constexpr unsigned int KFJGIBCAKNA_TypeDefinitionIndex = 94146;

class KFJGIBCAKNA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJGIBCAKNA__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJGIBCAKNA_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::FAHNKIECBHG& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::FAHNKIECBHG&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + KFJGIBCAKNA_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
