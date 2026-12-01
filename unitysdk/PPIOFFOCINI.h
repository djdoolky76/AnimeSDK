#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/PIPEFJNFCNO.h"

class MLPAGLIMMFB;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPIOFFOCINI_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F288B80)
#define PPIOFFOCINI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F288AB0)
#define PPIOFFOCINI_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F260C20)
#define PPIOFFOCINI_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F288FC0)
#define PPIOFFOCINI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F288F10)
#define PPIOFFOCINI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F288AF0)

inline static constexpr unsigned int PPIOFFOCINI_TypeDefinitionIndex = 97249;

class PPIOFFOCINI : public ::FKCHAJMKCKO
{
public:
	::PIPEFJNFCNO KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MLPAGLIMMFB*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIOFFOCINI__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIOFFOCINI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPIOFFOCINI_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIOFFOCINI_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIOFFOCINI_LMAINHEKGPH_OFFSET))(this);
	}

	::MLPAGLIMMFB* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::MLPAGLIMMFB*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PPIOFFOCINI_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}
};
