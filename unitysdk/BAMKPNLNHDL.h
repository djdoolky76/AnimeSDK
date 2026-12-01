#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BODGJGPNFPN.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define BAMKPNLNHDL_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x181660E0)
#define BAMKPNLNHDL_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x18166120)
#define BAMKPNLNHDL__CTOR_OFFSET UNITYSDK_OFFSET(0x181662D0)

inline static constexpr unsigned int BAMKPNLNHDL_TypeDefinitionIndex = 71054;

class BAMKPNLNHDL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAMKPNLNHDL__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAMKPNLNHDL_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::BODGJGPNFPN& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::BODGJGPNFPN&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + BAMKPNLNHDL_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
