#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFLKIPJIMFK.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define FKILFHBLKBC_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x13873AB0)
#define FKILFHBLKBC_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x13873AF0)
#define FKILFHBLKBC__CTOR_OFFSET UNITYSDK_OFFSET(0x13873BF0)

inline static constexpr unsigned int FKILFHBLKBC_TypeDefinitionIndex = 43066;

class FKILFHBLKBC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKILFHBLKBC__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKILFHBLKBC_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::CFLKIPJIMFK& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFLKIPJIMFK&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + FKILFHBLKBC_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
