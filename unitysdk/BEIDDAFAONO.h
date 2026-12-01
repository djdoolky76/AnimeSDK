#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/MDJMCPHCPLO.h"
#include "unitysdk/System/ValueTuple_2.h"

class HDEJBLBBMCA;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BEIDDAFAONO_CMIFFBJNLAE_OFFSET UNITYSDK_OFFSET(0x1F498580)
#define BEIDDAFAONO_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F498090)
#define BEIDDAFAONO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F497F50)
#define BEIDDAFAONO_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F4989B0)
#define BEIDDAFAONO_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F498790)
#define BEIDDAFAONO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F498460)
#define BEIDDAFAONO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F497F90)

inline static constexpr unsigned int BEIDDAFAONO_TypeDefinitionIndex = 97725;

class BEIDDAFAONO : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::HDEJBLBBMCA*>* DFDDPGJGCFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::HDEJBLBBMCA*>* FGEHJDFEEHK; // 0x20
	::MDJMCPHCPLO KCEHKENCMFF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIDDAFAONO__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIDDAFAONO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEIDDAFAONO_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::HDEJBLBBMCA* CMIFFBJNLAE(::System::Int32 BGPICDLCDHF, ::System::Int32 AFIGEKDGGDN, ::System::Boolean KNPECPEENIP)
	{
		return ((::HDEJBLBBMCA*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BEIDDAFAONO_CMIFFBJNLAE_OFFSET))(this, BGPICDLCDHF, AFIGEKDGGDN, KNPECPEENIP);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIDDAFAONO_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIDDAFAONO_MJPNJNDNLIE_OFFSET))(this);
	}

	::HDEJBLBBMCA* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::HDEJBLBBMCA*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BEIDDAFAONO_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}
};
