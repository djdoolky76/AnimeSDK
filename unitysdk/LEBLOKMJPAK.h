#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/IHKFDNMOJFJ.h"

class GJAGINJPBEM;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LEBLOKMJPAK_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F47CAA0)
#define LEBLOKMJPAK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F47C920)
#define LEBLOKMJPAK_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F47CE30)
#define LEBLOKMJPAK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F47C9F0)
#define LEBLOKMJPAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1F47C960)

inline static constexpr unsigned int LEBLOKMJPAK_TypeDefinitionIndex = 97767;

class LEBLOKMJPAK : public ::FKCHAJMKCKO
{
public:
	::IHKFDNMOJFJ KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GJAGINJPBEM*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBLOKMJPAK__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBLOKMJPAK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBLOKMJPAK_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEBLOKMJPAK_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::GJAGINJPBEM* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GJAGINJPBEM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEBLOKMJPAK_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}
};
