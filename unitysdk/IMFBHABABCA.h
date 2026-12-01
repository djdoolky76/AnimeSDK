#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLCGGAFHDIL.h"
#include "unitysdk/System/Object.h"

class BAAKCNFLHCL;
class KCKKPDMPPHD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IMFBHABABCA_BCLPNHJNKHG_OFFSET UNITYSDK_OFFSET(0x169BB740)
#define IMFBHABABCA_BKIFMDBOINP_OFFSET UNITYSDK_OFFSET(0x169BB8A0)
#define IMFBHABABCA_CJAIHPLPLHK_OFFSET UNITYSDK_OFFSET(0x169BB4E0)
#define IMFBHABABCA_GCACBBGIPJM_OFFSET UNITYSDK_OFFSET(0x169BB630)
#define IMFBHABABCA_IJIKONEHBCL_OFFSET UNITYSDK_OFFSET(0x169BBC10)
#define IMFBHABABCA_IOBMLLAJNHH_OFFSET UNITYSDK_OFFSET(0x169BBAA0)
#define IMFBHABABCA_KIJOFLNEGJG_OFFSET UNITYSDK_OFFSET(0x169BBC00)
#define IMFBHABABCA_LEFOCODKFMM_OFFSET UNITYSDK_OFFSET(0x169BB900)
#define IMFBHABABCA__CTOR_OFFSET UNITYSDK_OFFSET(0x169BB440)

inline static constexpr unsigned int IMFBHABABCA_TypeDefinitionIndex = 77460;

class IMFBHABABCA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KCKKPDMPPHD*>* CENCCJDNDMH; // 0x10
	::System::String* KPPBDOEDEKF; // 0x18
	::System::Int64 _EDAJJLPNHKH_k__BackingField; // 0x20
	::System::Int32 HIBMLGHKGHG; // 0x28
	::FLCGGAFHDIL EDLHIBBHHIK; // 0x2C

	::System::Void _ctor(::FLCGGAFHDIL EDLHIBBHHIK, ::System::Int32 MDJKEIBEMAE)
	{
		return ((::System::Void(*)(::PVOID, ::FLCGGAFHDIL, ::System::Int32))((::PBYTE)hIl2Cpp + IMFBHABABCA__CTOR_OFFSET))(this, EDLHIBBHHIK, MDJKEIBEMAE);
	}

	::System::Int32 CJAIHPLPLHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFBHABABCA_CJAIHPLPLHK_OFFSET))(this);
	}

	::System::Void GCACBBGIPJM(::KCKKPDMPPHD* KFHLIBANNON, ::BAAKCNFLHCL* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::KCKKPDMPPHD*, ::BAAKCNFLHCL*))((::PBYTE)hIl2Cpp + IMFBHABABCA_GCACBBGIPJM_OFFSET))(this, KFHLIBANNON, FCHGCOHPANN);
	}

	::System::Boolean BCLPNHJNKHG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFBHABABCA_BCLPNHJNKHG_OFFSET))(this);
	}

	::System::Boolean BKIFMDBOINP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFBHABABCA_BKIFMDBOINP_OFFSET))(this);
	}

	::System::Int64 KIJOFLNEGJG()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFBHABABCA_KIJOFLNEGJG_OFFSET))(this);
	}

	::System::Void IJIKONEHBCL(::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + IMFBHABABCA_IJIKONEHBCL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LEFOCODKFMM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFBHABABCA_LEFOCODKFMM_OFFSET))(this);
	}

	::System::Boolean IOBMLLAJNHH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFBHABABCA_IOBMLLAJNHH_OFFSET))(this);
	}
};
