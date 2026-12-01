#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEFIJNBHFIK.h"
#include "unitysdk/FKCHAJMKCKO.h"

class OFBPMKBMEAI;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MAHAKMDLLFN_DGDFELPEIEG_OFFSET UNITYSDK_OFFSET(0x1E834380)
#define MAHAKMDLLFN_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1E833F30)
#define MAHAKMDLLFN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E833B50)
#define MAHAKMDLLFN_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1E834550)
#define MAHAKMDLLFN_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E833C20)
#define MAHAKMDLLFN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1E8342C0)
#define MAHAKMDLLFN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E833B90)

inline static constexpr unsigned int MAHAKMDLLFN_TypeDefinitionIndex = 97747;

class MAHAKMDLLFN : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::OFBPMKBMEAI*>* DFDDPGJGCFF; // 0x18
	::CEFIJNBHFIK KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHAKMDLLFN__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHAKMDLLFN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHAKMDLLFN_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAHAKMDLLFN_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHAKMDLLFN_MJPNJNDNLIE_OFFSET))(this);
	}

	::OFBPMKBMEAI* DGDFELPEIEG(::System::Int32 EIOEJCDILKM)
	{
		return ((::OFBPMKBMEAI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAHAKMDLLFN_DGDFELPEIEG_OFFSET))(this, EIOEJCDILKM);
	}

	::OFBPMKBMEAI* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::OFBPMKBMEAI*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MAHAKMDLLFN_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}
};
