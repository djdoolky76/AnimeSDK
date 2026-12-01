#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/OGAMCGJONDC.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define AJAGBLDMAEE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1D1207A0)
#define AJAGBLDMAEE_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1D1207E0)
#define AJAGBLDMAEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1209B0)

inline static constexpr unsigned int AJAGBLDMAEE_TypeDefinitionIndex = 55264;

class AJAGBLDMAEE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAGBLDMAEE__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAGBLDMAEE_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::OGAMCGJONDC& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGAMCGJONDC&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + AJAGBLDMAEE_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
