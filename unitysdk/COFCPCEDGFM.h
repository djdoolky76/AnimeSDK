#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

class JDBEFDEONGM;

#define COFCPCEDGFM_FCBIGJNHFPN_OFFSET UNITYSDK_OFFSET(0x17BEBD40)
#define COFCPCEDGFM__CTOR_OFFSET UNITYSDK_OFFSET(0x17BEBC90)

inline static constexpr unsigned int COFCPCEDGFM_TypeDefinitionIndex = 60441;

class COFCPCEDGFM : public ::System::Object
{
public:
	::JDBEFDEONGM* GIHKLNNNCBN; // 0x10
	::JDBEFDEONGM* PPMHOFKCCIF; // 0x18

	::System::Void _ctor(::JDBEFDEONGM* HFAIOONFDOI, ::JDBEFDEONGM* OCFFNINIBGP)
	{
		return ((::System::Void(*)(::PVOID, ::JDBEFDEONGM*, ::JDBEFDEONGM*))((::PBYTE)hIl2Cpp + COFCPCEDGFM__CTOR_OFFSET))(this, HFAIOONFDOI, OCFFNINIBGP);
	}

	::System::Void FCBIGJNHFPN(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> JEPEBOANLLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>))((::PBYTE)hIl2Cpp + COFCPCEDGFM_FCBIGJNHFPN_OFFSET))(this, JEPEBOANLLG);
	}
};
