#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLIKLNHOENI.h"
#include "unitysdk/FKCHAJMKCKO.h"

class AIOIDGHHFCH;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CHFKHGGOPIM_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FB15300)
#define CHFKHGGOPIM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FB15180)
#define CHFKHGGOPIM_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FB158B0)
#define CHFKHGGOPIM_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FB15690)
#define CHFKHGGOPIM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FB15250)
#define CHFKHGGOPIM__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB151C0)

inline static constexpr unsigned int CHFKHGGOPIM_TypeDefinitionIndex = 97582;

class CHFKHGGOPIM : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::AIOIDGHHFCH*>* DFDDPGJGCFF; // 0x18
	::DLIKLNHOENI KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFKHGGOPIM__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFKHGGOPIM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFKHGGOPIM_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CHFKHGGOPIM_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFKHGGOPIM_LMAINHEKGPH_OFFSET))(this);
	}

	::AIOIDGHHFCH* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::AIOIDGHHFCH*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + CHFKHGGOPIM_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}
};
