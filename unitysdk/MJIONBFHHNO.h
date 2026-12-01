#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/NFDGEEBPDCK.h"

class AJHCGMAIGIN;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MJIONBFHHNO_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FB27220)
#define MJIONBFHHNO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FB26ED0)
#define MJIONBFHHNO_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FB27050)
#define MJIONBFHHNO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FB26FA0)
#define MJIONBFHHNO__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB26F10)

inline static constexpr unsigned int MJIONBFHHNO_TypeDefinitionIndex = 97192;

class MJIONBFHHNO : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::AJHCGMAIGIN*>* DFDDPGJGCFF; // 0x18
	::NFDGEEBPDCK KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIONBFHHNO__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIONBFHHNO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIONBFHHNO_MJPNJNDNLIE_OFFSET))(this);
	}

	::AJHCGMAIGIN* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AJHCGMAIGIN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MJIONBFHHNO_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MJIONBFHHNO_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
