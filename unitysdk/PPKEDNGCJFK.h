#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOCPHGPEDBM.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PPKEDNGCJFK_GAHDPKBDOKJ_OFFSET UNITYSDK_OFFSET(0x153C3190)
#define PPKEDNGCJFK_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x153C31C0)
#define PPKEDNGCJFK_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x153C31A0)
#define PPKEDNGCJFK__CTOR_OFFSET UNITYSDK_OFFSET(0x153C31B0)

inline static constexpr unsigned int PPKEDNGCJFK_TypeDefinitionIndex = 81943;

class PPKEDNGCJFK : public ::System::Object
{
public:
	::JOCPHGPEDBM BHOAGFHDBHP; // 0x10
	::System::Boolean KJKJPOLCMFC; // 0x14
	::System::Byte _padding0[0x3];
	::System::UInt32 DLEKLHADAPN; // 0x18
	::System::UInt32 HDIIPJLGDLJ; // 0x1C

	::System::Void _ctor(::System::UInt32 CJDHHKACOIJ, ::System::UInt32 ODJJEMPOAOL, ::System::UInt32 EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + PPKEDNGCJFK__CTOR_OFFSET))(this, CJDHHKACOIJ, ODJJEMPOAOL, EDLHIBBHHIK);
	}

	::System::UInt32 GAHDPKBDOKJ()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKEDNGCJFK_GAHDPKBDOKJ_OFFSET))(this);
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKEDNGCJFK_KLOIOCDONJE_OFFSET))(this);
	}

	::System::Boolean ICIGKKOPOGM(::System::Action* ANOLKEFKEAB, ::System::Action* OMCAPFDCAKD, ::System::Action* BIOHJAKCKMP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + PPKEDNGCJFK_ICIGKKOPOGM_OFFSET))(this, ANOLKEFKEAB, OMCAPFDCAKD, BIOHJAKCKMP);
	}
};
