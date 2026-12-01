#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/KNNBPHIJKLE.h"

class CGPIEMPIMJG;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JKPIPDIAMFG_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x207C2990)
#define JKPIPDIAMFG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x207C2810)
#define JKPIPDIAMFG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x207C2D20)
#define JKPIPDIAMFG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x207C28E0)
#define JKPIPDIAMFG__CTOR_OFFSET UNITYSDK_OFFSET(0x207C2850)

inline static constexpr unsigned int JKPIPDIAMFG_TypeDefinitionIndex = 98706;

class JKPIPDIAMFG : public ::FKCHAJMKCKO
{
public:
	::KNNBPHIJKLE KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::CGPIEMPIMJG*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPIPDIAMFG__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPIPDIAMFG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPIPDIAMFG_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKPIPDIAMFG_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::CGPIEMPIMJG* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CGPIEMPIMJG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKPIPDIAMFG_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}
};
