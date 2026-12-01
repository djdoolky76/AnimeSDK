#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPIJKEEAPCJ.h"
#include "unitysdk/JGEHAIDHNEK.h"
#include "unitysdk/PBFKOGMNAEI.h"

class HJHDHIOGGAI;
class MEHDNNLPJMD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BFOBEFMJAJH_ANGLIGIOCBO_OFFSET UNITYSDK_OFFSET(0x18458880)
#define BFOBEFMJAJH_BCNOJKLMHNJ_OFFSET UNITYSDK_OFFSET(0x18458CB0)
#define BFOBEFMJAJH_CCAFHAOKNMO_OFFSET UNITYSDK_OFFSET(0x18458320)
#define BFOBEFMJAJH_EKMDANIKGHI_OFFSET UNITYSDK_OFFSET(0x18458160)
#define BFOBEFMJAJH_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x18458E80)
#define BFOBEFMJAJH_HEGAIGAMPMD_OFFSET UNITYSDK_OFFSET(0x18458560)
#define BFOBEFMJAJH_HNOLFFEBINA_OFFSET UNITYSDK_OFFSET(0x184595A0)
#define BFOBEFMJAJH_IECLNLCANMK_OFFSET UNITYSDK_OFFSET(0x18458A80)
#define BFOBEFMJAJH_LNLANGDAGPF_OFFSET UNITYSDK_OFFSET(0x184591D0)
#define BFOBEFMJAJH_NKKECDOFFHI_OFFSET UNITYSDK_OFFSET(0x18458DF0)
#define BFOBEFMJAJH__CTOR_OFFSET UNITYSDK_OFFSET(0x184589C0)

inline static constexpr unsigned int BFOBEFMJAJH_TypeDefinitionIndex = 56250;

class BFOBEFMJAJH : public ::PBFKOGMNAEI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JGEHAIDHNEK>* HEOHMIOCKGA; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CPIJKEEAPCJ>*>* BADCEBFNBJP; // 0x18
	::System::Boolean HPDHBHKNCJH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOBEFMJAJH__CTOR_OFFSET))(this);
	}

	::System::Void EKMDANIKGHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOBEFMJAJH_EKMDANIKGHI_OFFSET))(this);
	}

	::System::Void HEGAIGAMPMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOBEFMJAJH_HEGAIGAMPMD_OFFSET))(this);
	}

	::System::Void IECLNLCANMK(::System::Int32 INJFKFDGNHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFOBEFMJAJH_IECLNLCANMK_OFFSET))(this, INJFKFDGNHH);
	}

	::System::Void CCAFHAOKNMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOBEFMJAJH_CCAFHAOKNMO_OFFSET))(this);
	}

	::System::Void ANGLIGIOCBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOBEFMJAJH_ANGLIGIOCBO_OFFSET))(this);
	}

	::System::Void BCNOJKLMHNJ(::System::Int32 INJFKFDGNHH, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CPIJKEEAPCJ>* MAHFBFJDCCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CPIJKEEAPCJ>*))((::PBYTE)hIl2Cpp + BFOBEFMJAJH_BCNOJKLMHNJ_OFFSET))(this, INJFKFDGNHH, MAHFBFJDCCI);
	}

	::System::Void NKKECDOFFHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOBEFMJAJH_NKKECDOFFHI_OFFSET))(this);
	}

	::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BFOBEFMJAJH_FJEFILEDKCC_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Boolean LNLANGDAGPF(::System::Int32 INJFKFDGNHH, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CPIJKEEAPCJ>* GNMNABPNOML, ::MEHDNNLPJMD*& MFEIHGGBHPD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CPIJKEEAPCJ>*, ::MEHDNNLPJMD*&))((::PBYTE)hIl2Cpp + BFOBEFMJAJH_LNLANGDAGPF_OFFSET))(this, INJFKFDGNHH, GNMNABPNOML, MFEIHGGBHPD);
	}

	::System::Void HNOLFFEBINA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOBEFMJAJH_HNOLFFEBINA_OFFSET))(this);
	}
};
