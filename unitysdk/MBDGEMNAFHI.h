#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/MMOHPLJNLDI.h"

class DDPIDLKFDCF;
class MFMJJPPCBLI;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MBDGEMNAFHI_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FCAA160)
#define MBDGEMNAFHI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FCA9BE0)
#define MBDGEMNAFHI_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FCA9ED0)
#define MBDGEMNAFHI_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FCA9CB0)
#define MBDGEMNAFHI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FCAA0B0)
#define MBDGEMNAFHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA9C20)

inline static constexpr unsigned int MBDGEMNAFHI_TypeDefinitionIndex = 97713;

class MBDGEMNAFHI : public ::FKCHAJMKCKO
{
public:
	::MMOHPLJNLDI KCEHKENCMFF; // 0x18
	::MFMJJPPCBLI* KKEJIAKKBKN; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::DDPIDLKFDCF*>* DFDDPGJGCFF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDGEMNAFHI__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDGEMNAFHI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDGEMNAFHI_LMAINHEKGPH_OFFSET))(this);
	}

	::DDPIDLKFDCF* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::DDPIDLKFDCF*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MBDGEMNAFHI_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDGEMNAFHI_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBDGEMNAFHI_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
