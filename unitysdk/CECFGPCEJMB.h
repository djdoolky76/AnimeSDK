#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CECFGPCEJMB_GAHDPKBDOKJ_OFFSET UNITYSDK_OFFSET(0x1848CB50)
#define CECFGPCEJMB_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1848CB80)
#define CECFGPCEJMB_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x1848CB60)
#define CECFGPCEJMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1848CB70)

inline static constexpr unsigned int CECFGPCEJMB_TypeDefinitionIndex = 87449;

class CECFGPCEJMB : public ::System::Object
{
public:
	::System::UInt32 DLEKLHADAPN; // 0x10
	::System::Boolean KJKJPOLCMFC; // 0x14

	::System::Void _ctor(::System::UInt32 CJDHHKACOIJ, ::System::UInt32 MBJLGGKHBFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CECFGPCEJMB__CTOR_OFFSET))(this, CJDHHKACOIJ, MBJLGGKHBFN);
	}

	::System::UInt32 GAHDPKBDOKJ()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CECFGPCEJMB_GAHDPKBDOKJ_OFFSET))(this);
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CECFGPCEJMB_KLOIOCDONJE_OFFSET))(this);
	}

	::System::Boolean ICIGKKOPOGM(::System::Action* ANOLKEFKEAB, ::System::Action* OMCAPFDCAKD, ::System::Action* BIOHJAKCKMP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + CECFGPCEJMB_ICIGKKOPOGM_OFFSET))(this, ANOLKEFKEAB, OMCAPFDCAKD, BIOHJAKCKMP);
	}
};
