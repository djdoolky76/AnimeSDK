#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOCPHGPEDBM.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define NHNLELNEIHH_GAHDPKBDOKJ_OFFSET UNITYSDK_OFFSET(0x132BE4E0)
#define NHNLELNEIHH_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x132BE510)
#define NHNLELNEIHH_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x132BE4F0)
#define NHNLELNEIHH__CTOR_OFFSET UNITYSDK_OFFSET(0x132BE500)

inline static constexpr unsigned int NHNLELNEIHH_TypeDefinitionIndex = 49735;

class NHNLELNEIHH : public ::System::Object
{
public:
	::System::UInt32 DLEKLHADAPN; // 0x10
	::System::Boolean KJKJPOLCMFC; // 0x14
	::System::Byte _padding0[0x3];
	::JOCPHGPEDBM EGHAJGHOLEL; // 0x18

	::System::Void _ctor(::System::UInt32 CJDHHKACOIJ, ::System::UInt32 MBJLGGKHBFN, ::JOCPHGPEDBM JLHBOPJPNIN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::JOCPHGPEDBM))((::PBYTE)hIl2Cpp + NHNLELNEIHH__CTOR_OFFSET))(this, CJDHHKACOIJ, MBJLGGKHBFN, JLHBOPJPNIN);
	}

	::System::UInt32 GAHDPKBDOKJ()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHNLELNEIHH_GAHDPKBDOKJ_OFFSET))(this);
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHNLELNEIHH_KLOIOCDONJE_OFFSET))(this);
	}

	::System::Boolean ICIGKKOPOGM(::System::Action* ANOLKEFKEAB, ::System::Action* OMCAPFDCAKD, ::System::Action* BIOHJAKCKMP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + NHNLELNEIHH_ICIGKKOPOGM_OFFSET))(this, ANOLKEFKEAB, OMCAPFDCAKD, BIOHJAKCKMP);
	}
};
