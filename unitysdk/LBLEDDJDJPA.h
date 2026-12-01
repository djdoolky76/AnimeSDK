#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/PDIDLKKKNDL.h"

class HFBKBGFFGAG;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LBLEDDJDJPA_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FCA5B40)
#define LBLEDDJDJPA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FCA5710)
#define LBLEDDJDJPA_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FCA5850)
#define LBLEDDJDJPA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FCA5A20)
#define LBLEDDJDJPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA5750)

inline static constexpr unsigned int LBLEDDJDJPA_TypeDefinitionIndex = 97889;

class LBLEDDJDJPA : public ::FKCHAJMKCKO
{
public:
	::PDIDLKKKNDL KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::HFBKBGFFGAG*>* DFDDPGJGCFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::HFBKBGFFGAG*>*>* DCHKFPBMNNF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBLEDDJDJPA__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBLEDDJDJPA_HLAKNAIHFME_OFFSET))(this);
	}

	::HFBKBGFFGAG* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HFBKBGFFGAG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LBLEDDJDJPA_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBLEDDJDJPA_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBLEDDJDJPA_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
