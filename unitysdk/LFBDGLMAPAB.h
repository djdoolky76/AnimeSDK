#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIDGDHEJPHJ.h"
#include "unitysdk/FKCHAJMKCKO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace MoleMole::Arcade::RabGame { class RABMapConfigTemplateExt; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LFBDGLMAPAB_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FA091B0)
#define LFBDGLMAPAB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FA09030)
#define LFBDGLMAPAB_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FA09530)
#define LFBDGLMAPAB_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FA09710)
#define LFBDGLMAPAB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FA09100)
#define LFBDGLMAPAB__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA09070)

inline static constexpr unsigned int LFBDGLMAPAB_TypeDefinitionIndex = 97819;

class LFBDGLMAPAB : public ::FKCHAJMKCKO
{
public:
	::CIDGDHEJPHJ KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Arcade::RabGame::RABMapConfigTemplateExt*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBDGLMAPAB__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBDGLMAPAB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBDGLMAPAB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFBDGLMAPAB_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::MoleMole::Arcade::RabGame::RABMapConfigTemplateExt* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::MoleMole::Arcade::RabGame::RABMapConfigTemplateExt*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + LFBDGLMAPAB_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBDGLMAPAB_LMAINHEKGPH_OFFSET))(this);
	}
};
