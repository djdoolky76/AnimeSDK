#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOMBHOGNDLD.h"
#include "unitysdk/FKCHAJMKCKO.h"

class MNKOMMOMFJM;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PCMABCECPNJ_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1E849DC0)
#define PCMABCECPNJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E849B00)
#define PCMABCECPNJ_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1E849B40)
#define PCMABCECPNJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1E849D10)
#define PCMABCECPNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1E81AF20)

inline static constexpr unsigned int PCMABCECPNJ_TypeDefinitionIndex = 98228;

class PCMABCECPNJ : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MNKOMMOMFJM*>* DFDDPGJGCFF; // 0x18
	::DOMBHOGNDLD KCEHKENCMFF; // 0x20
	::System::Int32 HMMECKDMKDF; // 0x38
	::System::Int32 ONJHGHCIPCM; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMABCECPNJ__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMABCECPNJ_HLAKNAIHFME_OFFSET))(this);
	}

	::MNKOMMOMFJM* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MNKOMMOMFJM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PCMABCECPNJ_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMABCECPNJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCMABCECPNJ_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
