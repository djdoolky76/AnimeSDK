#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAGLIECHLFI.h"
#include "unitysdk/PMLKMDCLHPG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class FHNIPFDINED;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define ELEPPACGGOB_AMMMMMHNAEN_OFFSET UNITYSDK_OFFSET(0x16215880)
#define ELEPPACGGOB_BDINOCIJOAE_OFFSET UNITYSDK_OFFSET(0x16216180)
#define ELEPPACGGOB_BLHCEKEPAKP_OFFSET UNITYSDK_OFFSET(0x162160E0)
#define ELEPPACGGOB_CKMFOOGOKAI_OFFSET UNITYSDK_OFFSET(0x16215920)
#define ELEPPACGGOB_CLHDLIOBKLB_OFFSET UNITYSDK_OFFSET(0x16216140)
#define ELEPPACGGOB_DEHCNELCDAF_OFFSET UNITYSDK_OFFSET(0x16216090)
#define ELEPPACGGOB_DGANJAEAIBA_OFFSET UNITYSDK_OFFSET(0x16216910)
#define ELEPPACGGOB_FHGLIPLLOHP_OFFSET UNITYSDK_OFFSET(0x162158D0)
#define ELEPPACGGOB_JLJHDJEKHCG_OFFSET UNITYSDK_OFFSET(0x16215D80)
#define ELEPPACGGOB_KMGDOHHIEPH_OFFSET UNITYSDK_OFFSET(0x16215E70)
#define ELEPPACGGOB_NPECLHAAGHC_OFFSET UNITYSDK_OFFSET(0x162161D0)
#define ELEPPACGGOB_ONGDONDMIKI_OFFSET UNITYSDK_OFFSET(0x16216870)
#define ELEPPACGGOB__CTOR_OFFSET UNITYSDK_OFFSET(0x16215790)

inline static constexpr unsigned int ELEPPACGGOB_TypeDefinitionIndex = 52237;

class ELEPPACGGOB : public ::System::Object
{
public:
	::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>* BLMIGJKHAPC; // 0x10
	::System::String* CJDPJGNBDJF; // 0x18
	::FHNIPFDINED* JGBPABDFEDI; // 0x20
	::System::Boolean JHPLCPJFJAA; // 0x28
	::System::Boolean OJADCLGLPIG; // 0x29
	::System::Byte _padding0[0x2];
	::PAGLIECHLFI CEGECAFPEJO; // 0x2C
	::System::Int32 JNNHCJHIPMH; // 0x30
	::System::Byte _padding1[0x4];
	::System::Int64 FGKAIONDCOP; // 0x38
	::System::Int64 KNDBJCBDEJB; // 0x40
	::System::Int64 BGENGIJKFMM; // 0x48

	::System::Void _ctor(::FHNIPFDINED* HOIGNEBMJHI, ::PAGLIECHLFI OBNNFBBENHA, ::System::Boolean CBEPLMILMPH)
	{
		return ((::System::Void(*)(::PVOID, ::FHNIPFDINED*, ::PAGLIECHLFI, ::System::Boolean))((::PBYTE)hIl2Cpp + ELEPPACGGOB__CTOR_OFFSET))(this, HOIGNEBMJHI, OBNNFBBENHA, CBEPLMILMPH);
	}

	::System::Boolean JLJHDJEKHCG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEPPACGGOB_JLJHDJEKHCG_OFFSET))(this);
	}

	::System::String* KMGDOHHIEPH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEPPACGGOB_KMGDOHHIEPH_OFFSET))(this);
	}

	::System::Boolean DEHCNELCDAF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEPPACGGOB_DEHCNELCDAF_OFFSET))(this);
	}

	::System::Void AMMMMMHNAEN(::PAGLIECHLFI OBNNFBBENHA)
	{
		return ((::System::Void(*)(::PVOID, ::PAGLIECHLFI))((::PBYTE)hIl2Cpp + ELEPPACGGOB_AMMMMMHNAEN_OFFSET))(this, OBNNFBBENHA);
	}

	::System::Int32 BLHCEKEPAKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEPPACGGOB_BLHCEKEPAKP_OFFSET))(this);
	}

	::System::Boolean CLHDLIOBKLB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEPPACGGOB_CLHDLIOBKLB_OFFSET))(this);
	}

	::System::Void BDINOCIJOAE(::System::String* EDMCJKJOGJC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ELEPPACGGOB_BDINOCIJOAE_OFFSET))(this, EDMCJKJOGJC);
	}

	::System::ValueTuple_2<::System::String*, ::System::String*> NPECLHAAGHC()
	{
		return ((::System::ValueTuple_2<::System::String*, ::System::String*>(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEPPACGGOB_NPECLHAAGHC_OFFSET))(this);
	}

	::System::Void CKMFOOGOKAI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEPPACGGOB_CKMFOOGOKAI_OFFSET))(this);
	}

	::System::String* ONGDONDMIKI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEPPACGGOB_ONGDONDMIKI_OFFSET))(this);
	}

	::System::Void DGANJAEAIBA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ELEPPACGGOB_DGANJAEAIBA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FHGLIPLLOHP(::System::Boolean CBEPLMILMPH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ELEPPACGGOB_FHGLIPLLOHP_OFFSET))(this, CBEPLMILMPH);
	}
};
