#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/JOMDHEGFIPC.h"

class COMPMFPIHIG;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EAAGACBEOIF_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1E81B4A0)
#define EAAGACBEOIF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E81B100)
#define EAAGACBEOIF_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1E81B830)
#define EAAGACBEOIF_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E81B280)
#define EAAGACBEOIF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1E81B1D0)
#define EAAGACBEOIF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E81B140)

inline static constexpr unsigned int EAAGACBEOIF_TypeDefinitionIndex = 97426;

class EAAGACBEOIF : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::COMPMFPIHIG*>* DFDDPGJGCFF; // 0x18
	::JOMDHEGFIPC KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAAGACBEOIF__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAAGACBEOIF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAAGACBEOIF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EAAGACBEOIF_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EAAGACBEOIF_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::COMPMFPIHIG* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::COMPMFPIHIG*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + EAAGACBEOIF_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}
};
