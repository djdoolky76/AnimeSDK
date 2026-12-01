#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

#define FIJFCCEDKFP_GJKOJBNCFBE_OFFSET UNITYSDK_OFFSET(0x803740)
#define FIJFCCEDKFP_JKBHMALDEGJ_OFFSET UNITYSDK_OFFSET(0x803700)
#define FIJFCCEDKFP_KACHNOBEDJC_OFFSET UNITYSDK_OFFSET(0x803680)
#define FIJFCCEDKFP_KHAGAALKPKK_OFFSET UNITYSDK_OFFSET(0x803730)
#define FIJFCCEDKFP_KMGMDEKHNLP_OFFSET UNITYSDK_OFFSET(0x803710)
#define FIJFCCEDKFP_NKJJOJLOEAA_OFFSET UNITYSDK_OFFSET(0x803720)
#define FIJFCCEDKFP_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x38FDB0)
#define FIJFCCEDKFP__CTOR_OFFSET UNITYSDK_OFFSET(0x5FE820)

inline static constexpr unsigned int FIJFCCEDKFP_TypeDefinitionIndex = 48209;

struct alignas(8) FIJFCCEDKFP
{
	::System::Span_1_9011FAD97750D224<::System::Byte> CMJFIDOFHMG; // 0x10
	::System::Byte _padding0[0x10];
	::System::Int32 MHLILJEPIAO; // 0x28

	::System::Void _ctor(::System::Span_1_9011FAD97750D224<::System::Byte> GMDFPPPNGLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Span_1_9011FAD97750D224<::System::Byte>))((::PBYTE)hIl2Cpp + FIJFCCEDKFP__CTOR_OFFSET))(this, GMDFPPPNGLF);
	}

	::System::Void KACHNOBEDJC(::System::Byte HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + FIJFCCEDKFP_KACHNOBEDJC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JKBHMALDEGJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FIJFCCEDKFP_JKBHMALDEGJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KMGMDEKHNLP(::System::UInt16 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + FIJFCCEDKFP_KMGMDEKHNLP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NKJJOJLOEAA(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FIJFCCEDKFP_NKJJOJLOEAA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KHAGAALKPKK(::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + FIJFCCEDKFP_KHAGAALKPKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GJKOJBNCFBE(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>))((::PBYTE)hIl2Cpp + FIJFCCEDKFP_GJKOJBNCFBE_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Int32 OHJECOFEGBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIJFCCEDKFP_OHJECOFEGBE_OFFSET))(this);
	}
};
