#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPBMEOLDLHO.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/System/ValueTuple_2.h"

class LBNBFFFIALL;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedDictionary_2; }

#define LFJAFOPGFFE_EHFAPNPPHAP_OFFSET UNITYSDK_OFFSET(0x1F47D760)
#define LFJAFOPGFFE_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F47D120)
#define LFJAFOPGFFE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F47CF10)
#define LFJAFOPGFFE_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F47D810)
#define LFJAFOPGFFE_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F47DBA0)
#define LFJAFOPGFFE_MAFHLGBFCPH_OFFSET UNITYSDK_OFFSET(0x1F47D9F0)
#define LFJAFOPGFFE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F47D550)
#define LFJAFOPGFFE_MPJIHCNDACI_OFFSET UNITYSDK_OFFSET(0x1F47DB10)
#define LFJAFOPGFFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1F47CF50)

inline static constexpr unsigned int LFJAFOPGFFE_TypeDefinitionIndex = 97642;

class LFJAFOPGFFE : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LBNBFFFIALL*>* DFDDPGJGCFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::SortedDictionary_2<::System::Int32, ::System::Int32>*>* NGIFIADJODK; // 0x20
	::DPBMEOLDLHO KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* IHPEPFDOIJI; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* OCKPEFOPALL; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFJAFOPGFFE__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFJAFOPGFFE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFJAFOPGFFE_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFJAFOPGFFE_MJPNJNDNLIE_OFFSET))(this);
	}

	::LBNBFFFIALL* EHFAPNPPHAP(::System::Int32 OFJCADDDBNI, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::LBNBFFFIALL*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LFJAFOPGFFE_EHFAPNPPHAP_OFFSET))(this, OFJCADDDBNI, AFIGEKDGGDN);
	}

	::LBNBFFFIALL* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::LBNBFFFIALL*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + LFJAFOPGFFE_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Collections::Generic::SortedDictionary_2<::System::Int32, ::System::Int32>* MAFHLGBFCPH(::System::Int32 OFJCADDDBNI)
	{
		return ((::System::Collections::Generic::SortedDictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFJAFOPGFFE_MAFHLGBFCPH_OFFSET))(this, OFJCADDDBNI);
	}

	::System::Int32 MPJIHCNDACI(::System::Int32 OFJCADDDBNI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFJAFOPGFFE_MPJIHCNDACI_OFFSET))(this, OFJCADDDBNI);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFJAFOPGFFE_LMAINHEKGPH_OFFSET))(this);
	}
};
