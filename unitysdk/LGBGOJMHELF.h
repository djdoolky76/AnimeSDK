#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/HGEKLPEGIIA.h"

class NBFFMCBIJPF;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LGBGOJMHELF_EDOKKAJDJKB_OFFSET UNITYSDK_OFFSET(0x200BD640)
#define LGBGOJMHELF_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x200BE100)
#define LGBGOJMHELF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x200BD4C0)
#define LGBGOJMHELF_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x200BD810)
#define LGBGOJMHELF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x200BD590)
#define LGBGOJMHELF__CTOR_OFFSET UNITYSDK_OFFSET(0x200BD500)

inline static constexpr unsigned int LGBGOJMHELF_TypeDefinitionIndex = 98285;

class LGBGOJMHELF : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::NBFFMCBIJPF*>* DFDDPGJGCFF; // 0x18
	::HGEKLPEGIIA KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGBGOJMHELF__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGBGOJMHELF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGBGOJMHELF_MJPNJNDNLIE_OFFSET))(this);
	}

	::NBFFMCBIJPF* EDOKKAJDJKB(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NBFFMCBIJPF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LGBGOJMHELF_EDOKKAJDJKB_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGBGOJMHELF_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGBGOJMHELF_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
