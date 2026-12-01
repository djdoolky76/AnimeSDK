#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEAAHDLHMFI.h"
#include "unitysdk/FKCHAJMKCKO.h"

class LBGHBLFIBGD;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BFMBKPBNNDB_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1E819670)
#define BFMBKPBNNDB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E8190F0)
#define BFMBKPBNNDB_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1E819490)
#define BFMBKPBNNDB_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E819270)
#define BFMBKPBNNDB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1E8191C0)
#define BFMBKPBNNDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1E819130)

inline static constexpr unsigned int BFMBKPBNNDB_TypeDefinitionIndex = 97609;

class BFMBKPBNNDB : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LBGHBLFIBGD*>* DFDDPGJGCFF; // 0x18
	::DEAAHDLHMFI KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMBKPBNNDB__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMBKPBNNDB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMBKPBNNDB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMBKPBNNDB_LMAINHEKGPH_OFFSET))(this);
	}

	::LBGHBLFIBGD* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::LBGHBLFIBGD*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BFMBKPBNNDB_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFMBKPBNNDB_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
