#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/HJONMNJHDCM.h"

class MALECAOHAJG;
class MFMJJPPCBLI;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OHOBDILNFGB_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1E4D5400)
#define OHOBDILNFGB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E4D5330)
#define OHOBDILNFGB_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1E4D5840)
#define OHOBDILNFGB_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E4D5A20)
#define OHOBDILNFGB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1E4D5790)
#define OHOBDILNFGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1E4D5370)

inline static constexpr unsigned int OHOBDILNFGB_TypeDefinitionIndex = 97863;

class OHOBDILNFGB : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MALECAOHAJG*>* DFDDPGJGCFF; // 0x18
	::HJONMNJHDCM KCEHKENCMFF; // 0x20
	::MFMJJPPCBLI* KKEJIAKKBKN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOBDILNFGB__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOBDILNFGB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHOBDILNFGB_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::MALECAOHAJG* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::MALECAOHAJG*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + OHOBDILNFGB_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOBDILNFGB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOBDILNFGB_LMAINHEKGPH_OFFSET))(this);
	}
};
