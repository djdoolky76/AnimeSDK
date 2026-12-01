#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/NNDJPDOKOJL.h"

class MHAABECAHLJ;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JOJBPOOPGIG_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F476970)
#define JOJBPOOPGIG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F4768A0)
#define JOJBPOOPGIG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F476DB0)
#define JOJBPOOPGIG_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F476F90)
#define JOJBPOOPGIG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F476D00)
#define JOJBPOOPGIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4768E0)

inline static constexpr unsigned int JOJBPOOPGIG_TypeDefinitionIndex = 97294;

class JOJBPOOPGIG : public ::FKCHAJMKCKO
{
public:
	::NNDJPDOKOJL KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MHAABECAHLJ*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOJBPOOPGIG__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOJBPOOPGIG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOJBPOOPGIG_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::MHAABECAHLJ* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::MHAABECAHLJ*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + JOJBPOOPGIG_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOJBPOOPGIG_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOJBPOOPGIG_MJPNJNDNLIE_OFFSET))(this);
	}
};
