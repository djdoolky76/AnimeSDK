#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDFOKBADOKL.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define NGEJGGGNPCC_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x120790C0)
#define NGEJGGGNPCC_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x12079100)
#define NGEJGGGNPCC__CTOR_OFFSET UNITYSDK_OFFSET(0x12079290)

inline static constexpr unsigned int NGEJGGGNPCC_TypeDefinitionIndex = 49445;

class NGEJGGGNPCC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEJGGGNPCC__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEJGGGNPCC_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::CDFOKBADOKL& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::CDFOKBADOKL&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + NGEJGGGNPCC_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
