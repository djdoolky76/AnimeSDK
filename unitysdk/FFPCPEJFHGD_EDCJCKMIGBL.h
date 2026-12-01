#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/System/Object.h"

class EJNLEOMMMAM;
class NPFMKGEICHB;

#define FFPCPEJFHGD_EDCJCKMIGBL_OKFCONCPJKA_OFFSET UNITYSDK_OFFSET(0x14042650)
#define FFPCPEJFHGD_EDCJCKMIGBL__CTOR_OFFSET UNITYSDK_OFFSET(0x14042640)

inline static constexpr unsigned int FFPCPEJFHGD_EDCJCKMIGBL_TypeDefinitionIndex = 40452;

class FFPCPEJFHGD_EDCJCKMIGBL : public ::System::Object
{
public:
	::NPFMKGEICHB* FJFKFKIKIMK; // 0x10
	::EJNLEOMMMAM* BNLIGIPDKOA; // 0x18
	::EFMNFHEMMBN JFOCNGJBBPF; // 0x20
	::System::Int32 EHDCPAPHGCP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPCPEJFHGD_EDCJCKMIGBL__CTOR_OFFSET))(this);
	}

	::System::Void OKFCONCPJKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPCPEJFHGD_EDCJCKMIGBL_OKFCONCPJKA_OFFSET))(this);
	}
};
