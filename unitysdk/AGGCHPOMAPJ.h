#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKOKFIOLOOE.h"
#include "unitysdk/FKCHAJMKCKO.h"

class NOMGGKCDAOH;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AGGCHPOMAPJ_BKJEPAIIHPB_OFFSET UNITYSDK_OFFSET(0x1F9C7540)
#define AGGCHPOMAPJ_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F9C70F0)
#define AGGCHPOMAPJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F9C6DE0)
#define AGGCHPOMAPJ_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F9C6F20)
#define AGGCHPOMAPJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F9C7480)
#define AGGCHPOMAPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9C6E90)

inline static constexpr unsigned int AGGCHPOMAPJ_TypeDefinitionIndex = 98126;

class AGGCHPOMAPJ : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::NOMGGKCDAOH*>* DFDDPGJGCFF; // 0x18
	::BKOKFIOLOOE KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGCHPOMAPJ__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGCHPOMAPJ_HLAKNAIHFME_OFFSET))(this);
	}

	::NOMGGKCDAOH* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NOMGGKCDAOH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGGCHPOMAPJ_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGGCHPOMAPJ_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGCHPOMAPJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Int32 BKJEPAIIHPB(::System::Int32 IHKBDOPABFG, ::System::Boolean MIKPMKPKAPF)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + AGGCHPOMAPJ_BKJEPAIIHPB_OFFSET))(this, IHKBDOPABFG, MIKPMKPKAPF);
	}
};
