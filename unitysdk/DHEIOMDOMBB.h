#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/OHFCMHGODOG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace MoleMole::Arcade::AbGame { class ABMapConfigTemplateExt; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DHEIOMDOMBB_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FC92770)
#define DHEIOMDOMBB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FC921F0)
#define DHEIOMDOMBB_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FC92370)
#define DHEIOMDOMBB_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FC92550)
#define DHEIOMDOMBB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FC922C0)
#define DHEIOMDOMBB__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC92230)

inline static constexpr unsigned int DHEIOMDOMBB_TypeDefinitionIndex = 98020;

class DHEIOMDOMBB : public ::FKCHAJMKCKO
{
public:
	::OHFCMHGODOG KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Arcade::AbGame::ABMapConfigTemplateExt*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEIOMDOMBB__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEIOMDOMBB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEIOMDOMBB_MJPNJNDNLIE_OFFSET))(this);
	}

	::MoleMole::Arcade::AbGame::ABMapConfigTemplateExt* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::MoleMole::Arcade::AbGame::ABMapConfigTemplateExt*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + DHEIOMDOMBB_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEIOMDOMBB_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHEIOMDOMBB_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
