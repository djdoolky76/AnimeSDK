#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/LHPCFGOLNED.h"

class MDNKEMHGPDB;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NLILOJMJNIB_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1ECD3FA0)
#define NLILOJMJNIB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1ECD3AD0)
#define NLILOJMJNIB_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1ECD3DC0)
#define NLILOJMJNIB_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1ECD3BA0)
#define NLILOJMJNIB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1ECD4330)
#define NLILOJMJNIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECD3B10)

inline static constexpr unsigned int NLILOJMJNIB_TypeDefinitionIndex = 97208;

class NLILOJMJNIB : public ::FKCHAJMKCKO
{
public:
	::LHPCFGOLNED KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MDNKEMHGPDB*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLILOJMJNIB__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLILOJMJNIB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLILOJMJNIB_LMAINHEKGPH_OFFSET))(this);
	}

	::MDNKEMHGPDB* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::MDNKEMHGPDB*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NLILOJMJNIB_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLILOJMJNIB_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLILOJMJNIB_MJPNJNDNLIE_OFFSET))(this);
	}
};
