#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/MLIBPNIEBBC.h"

class PAAHIOJCGFK;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IOMEPOBPLCI_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x2014E2C0)
#define IOMEPOBPLCI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x2014E1F0)
#define IOMEPOBPLCI_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x2014BD70)
#define IOMEPOBPLCI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x2014E650)
#define IOMEPOBPLCI__CTOR_OFFSET UNITYSDK_OFFSET(0x2014E230)

inline static constexpr unsigned int IOMEPOBPLCI_TypeDefinitionIndex = 98682;

class IOMEPOBPLCI : public ::FKCHAJMKCKO
{
public:
	::MLIBPNIEBBC KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PAAHIOJCGFK*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMEPOBPLCI__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMEPOBPLCI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOMEPOBPLCI_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::PAAHIOJCGFK* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PAAHIOJCGFK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IOMEPOBPLCI_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMEPOBPLCI_MJPNJNDNLIE_OFFSET))(this);
	}
};
