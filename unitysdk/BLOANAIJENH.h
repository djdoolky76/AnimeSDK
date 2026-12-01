#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGEHAIDHNEK.h"
#include "unitysdk/PBFKOGMNAEI.h"

class HJHDHIOGGAI;
class MEHDNNLPJMD;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BLOANAIJENH_ANGLIGIOCBO_OFFSET UNITYSDK_OFFSET(0x177B5FE0)
#define BLOANAIJENH_BCNOJKLMHNJ_OFFSET UNITYSDK_OFFSET(0x177B6890)
#define BLOANAIJENH_CCAFHAOKNMO_OFFSET UNITYSDK_OFFSET(0x177B5A80)
#define BLOANAIJENH_EKMDANIKGHI_OFFSET UNITYSDK_OFFSET(0x177B58C0)
#define BLOANAIJENH_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x177B61E0)
#define BLOANAIJENH_HEGAIGAMPMD_OFFSET UNITYSDK_OFFSET(0x177B5CC0)
#define BLOANAIJENH_HNOLFFEBINA_OFFSET UNITYSDK_OFFSET(0x177B6770)
#define BLOANAIJENH_IECLNLCANMK_OFFSET UNITYSDK_OFFSET(0x177B6520)
#define BLOANAIJENH_NKKECDOFFHI_OFFSET UNITYSDK_OFFSET(0x177B6800)
#define BLOANAIJENH__CTOR_OFFSET UNITYSDK_OFFSET(0x177B6120)

inline static constexpr unsigned int BLOANAIJENH_TypeDefinitionIndex = 49513;

class BLOANAIJENH : public ::PBFKOGMNAEI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MEHDNNLPJMD*>* GKILBELAMKG; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JGEHAIDHNEK>* HEOHMIOCKGA; // 0x18
	::System::Boolean HPDHBHKNCJH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOANAIJENH__CTOR_OFFSET))(this);
	}

	::System::Void EKMDANIKGHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOANAIJENH_EKMDANIKGHI_OFFSET))(this);
	}

	::System::Void HEGAIGAMPMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOANAIJENH_HEGAIGAMPMD_OFFSET))(this);
	}

	::System::Void ANGLIGIOCBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOANAIJENH_ANGLIGIOCBO_OFFSET))(this);
	}

	::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BLOANAIJENH_FJEFILEDKCC_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void IECLNLCANMK(::MEHDNNLPJMD* ALFCCICKGGF)
	{
		return ((::System::Void(*)(::PVOID, ::MEHDNNLPJMD*))((::PBYTE)hIl2Cpp + BLOANAIJENH_IECLNLCANMK_OFFSET))(this, ALFCCICKGGF);
	}

	::System::Void HNOLFFEBINA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOANAIJENH_HNOLFFEBINA_OFFSET))(this);
	}

	::System::Void CCAFHAOKNMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOANAIJENH_CCAFHAOKNMO_OFFSET))(this);
	}

	::System::Void NKKECDOFFHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOANAIJENH_NKKECDOFFHI_OFFSET))(this);
	}

	::System::Void BCNOJKLMHNJ(::MEHDNNLPJMD* ALFCCICKGGF)
	{
		return ((::System::Void(*)(::PVOID, ::MEHDNNLPJMD*))((::PBYTE)hIl2Cpp + BLOANAIJENH_BCNOJKLMHNJ_OFFSET))(this, ALFCCICKGGF);
	}
};
