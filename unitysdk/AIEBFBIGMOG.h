#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEIKLCMNKDH.h"
#include "unitysdk/FKCHAJMKCKO.h"

class JAPMCIHDCHB;
class NHPIJEFGKME;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AIEBFBIGMOG_BHIALHCFNCI_OFFSET UNITYSDK_OFFSET(0x1F493A80)
#define AIEBFBIGMOG_DBMNHGALLFH_OFFSET UNITYSDK_OFFSET(0x1F4934E0)
#define AIEBFBIGMOG_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F492A40)
#define AIEBFBIGMOG_GHFDEFAKKNI_OFFSET UNITYSDK_OFFSET(0x1F4937E0)
#define AIEBFBIGMOG_GJPNPPHBFCH_OFFSET UNITYSDK_OFFSET(0x1F493910)
#define AIEBFBIGMOG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F492880)
#define AIEBFBIGMOG_IDKBAMGJFAL_1_OFFSET UNITYSDK_OFFSET(0x1F493BB0)
#define AIEBFBIGMOG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F493610)
#define AIEBFBIGMOG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F4933C0)
#define AIEBFBIGMOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4928C0)

inline static constexpr unsigned int AIEBFBIGMOG_TypeDefinitionIndex = 97213;

class AIEBFBIGMOG : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JAPMCIHDCHB*>* GGNJJALCLHF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::NHPIJEFGKME*>* DFDDPGJGCFF; // 0x20
	::FEIKLCMNKDH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::NHPIJEFGKME*>*>* BDCAANJDJCN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIEBFBIGMOG__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIEBFBIGMOG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIEBFBIGMOG_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Int32 DBMNHGALLFH(::System::Int32 ACGBDJPOOPL, ::System::Int32 KPFBPGNIIFP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AIEBFBIGMOG_DBMNHGALLFH_OFFSET))(this, ACGBDJPOOPL, KPFBPGNIIFP);
	}

	::NHPIJEFGKME* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NHPIJEFGKME*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIEBFBIGMOG_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Int32 GHFDEFAKKNI(::System::Int32 ACGBDJPOOPL, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AIEBFBIGMOG_GHFDEFAKKNI_OFFSET))(this, ACGBDJPOOPL, AFIGEKDGGDN);
	}

	::System::Boolean GJPNPPHBFCH(::System::Int32 ACGBDJPOOPL, ::System::Int32 KPFBPGNIIFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AIEBFBIGMOG_GJPNPPHBFCH_OFFSET))(this, ACGBDJPOOPL, KPFBPGNIIFP);
	}

	::System::Int32 BHIALHCFNCI(::System::Int32 ACGBDJPOOPL, ::System::Int32 KPFBPGNIIFP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AIEBFBIGMOG_BHIALHCFNCI_OFFSET))(this, ACGBDJPOOPL, KPFBPGNIIFP);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIEBFBIGMOG_MJPNJNDNLIE_OFFSET))(this);
	}

	::NHPIJEFGKME* IDKBAMGJFAL_1(::System::Int32 ACGBDJPOOPL, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::NHPIJEFGKME*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AIEBFBIGMOG_IDKBAMGJFAL_1_OFFSET))(this, ACGBDJPOOPL, AFIGEKDGGDN);
	}
};
