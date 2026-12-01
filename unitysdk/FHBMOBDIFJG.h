#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FFPKNIJCMPH.h"
#include "unitysdk/HJBPDODICDH.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

#define FHBMOBDIFJG_DCMGBCPDIHI_OFFSET UNITYSDK_OFFSET(0x16032360)
#define FHBMOBDIFJG_FDNCBEEDDNO_OFFSET UNITYSDK_OFFSET(0x16023380)
#define FHBMOBDIFJG_FPOECDHKKNN_OFFSET UNITYSDK_OFFSET(0x16032530)
#define FHBMOBDIFJG_LEAKMDOJCKH_OFFSET UNITYSDK_OFFSET(0x16032650)
#define FHBMOBDIFJG_LMLAECDNBJP_OFFSET UNITYSDK_OFFSET(0x160322A0)
#define FHBMOBDIFJG_NOFILOCCHJL_OFFSET UNITYSDK_OFFSET(0x16032750)
#define FHBMOBDIFJG_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x160325A0)

inline static constexpr unsigned int FHBMOBDIFJG_TypeDefinitionIndex = 71949;

class FHBMOBDIFJG : public ::System::Object
{
public:
	// static const ::System::UInt16 HIEDELDKPCC = 0x1; // 0x0
	// static const ::System::Int32 CKBAEGIFLGO = 0x38; // 0x0
	// static const ::System::Int32 OOCOBEGMDNG = 0x8; // 0x0
	// static const ::System::UInt32 LOJJNACBNHA = 0x54445541; // 0x0
	// static const ::System::UInt32 HBANJAJDDCG = 0x45434152; // 0x0

	static ::System::Boolean LMLAECDNBJP(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> KBOLAOHHOPB, ::FFPKNIJCMPH& JDJJNNIGMJP)
	{
		return ((::System::Boolean(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::FFPKNIJCMPH&))((::PBYTE)hIl2Cpp + FHBMOBDIFJG_LMLAECDNBJP_OFFSET))(KBOLAOHHOPB, JDJJNNIGMJP);
	}

	static ::System::Boolean FDNCBEEDDNO(::System::Span_1_9011FAD97750D224<::System::Byte> IJCHCEMGGAB, ::FFPKNIJCMPH& JDJJNNIGMJP)
	{
		return ((::System::Boolean(*)(::System::Span_1_9011FAD97750D224<::System::Byte>, ::FFPKNIJCMPH&))((::PBYTE)hIl2Cpp + FHBMOBDIFJG_FDNCBEEDDNO_OFFSET))(IJCHCEMGGAB, JDJJNNIGMJP);
	}

	static ::System::Boolean DCMGBCPDIHI(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> KBOLAOHHOPB, ::HJBPDODICDH& JDJJNNIGMJP, ::System::Int32& DMLIEKFABFC)
	{
		return ((::System::Boolean(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::HJBPDODICDH&, ::System::Int32&))((::PBYTE)hIl2Cpp + FHBMOBDIFJG_DCMGBCPDIHI_OFFSET))(KBOLAOHHOPB, JDJJNNIGMJP, DMLIEKFABFC);
	}

	static ::System::Boolean PFNHGPFCJCD(::HJBPDODICDH& JDJJNNIGMJP)
	{
		return ((::System::Boolean(*)(::HJBPDODICDH&))((::PBYTE)hIl2Cpp + FHBMOBDIFJG_PFNHGPFCJCD_OFFSET))(JDJJNNIGMJP);
	}

	static ::System::Boolean LEAKMDOJCKH(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> KBOLAOHHOPB, ::FFPKNIJCMPH& JDJJNNIGMJP, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>& KBPOJHFLICI, ::System::Int32& DMLIEKFABFC)
	{
		return ((::System::Boolean(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::FFPKNIJCMPH&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>&, ::System::Int32&))((::PBYTE)hIl2Cpp + FHBMOBDIFJG_LEAKMDOJCKH_OFFSET))(KBOLAOHHOPB, JDJJNNIGMJP, KBPOJHFLICI, DMLIEKFABFC);
	}

	static ::System::Boolean FPOECDHKKNN(::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::System::Int64))((::PBYTE)hIl2Cpp + FHBMOBDIFJG_FPOECDHKKNN_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean NOFILOCCHJL(::System::Span_1_9011FAD97750D224<::System::Byte> IJCHCEMGGAB, ::HJBPDODICDH& JDJJNNIGMJP)
	{
		return ((::System::Boolean(*)(::System::Span_1_9011FAD97750D224<::System::Byte>, ::HJBPDODICDH&))((::PBYTE)hIl2Cpp + FHBMOBDIFJG_NOFILOCCHJL_OFFSET))(IJCHCEMGGAB, JDJJNNIGMJP);
	}
};
