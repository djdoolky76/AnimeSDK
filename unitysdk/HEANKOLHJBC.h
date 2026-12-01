#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ActivitBGSpineSequence; }
namespace Spine::Unity { class SkeletonGraphic; }

#define HEANKOLHJBC_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1302F740)
#define HEANKOLHJBC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1302F700)
#define HEANKOLHJBC_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1302F7B0)
#define HEANKOLHJBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1302F5B0)

inline static constexpr unsigned int HEANKOLHJBC_TypeDefinitionIndex = 76746;

class HEANKOLHJBC : public ::System::Object
{
public:
	::Spine::Unity::SkeletonGraphic* POCAIJDEJLA; // 0x10
	::MoleMole::ActivitBGSpineSequence* LKIHKGLLEFO; // 0x18

	::System::Void _ctor(::MoleMole::ActivitBGSpineSequence* LKIHKGLLEFO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ActivitBGSpineSequence*))((::PBYTE)hIl2Cpp + HEANKOLHJBC__CTOR_OFFSET))(this, LKIHKGLLEFO);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEANKOLHJBC_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEANKOLHJBC_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEANKOLHJBC_PCNFEKCBABM_OFFSET))(this);
	}
};
