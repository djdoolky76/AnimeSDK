#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EMJAMNEDNCG_ICBECNKFAJH;

#define EMJAMNEDNCG_JOOEFHCHACL_LJPEFIIICFF_OFFSET UNITYSDK_OFFSET(0x1AC8C3B0)
#define EMJAMNEDNCG_JOOEFHCHACL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC8C3A0)

inline static constexpr unsigned int EMJAMNEDNCG_JOOEFHCHACL_TypeDefinitionIndex = 58290;

class EMJAMNEDNCG_JOOEFHCHACL : public ::System::Object
{
public:
	::EMJAMNEDNCG_ICBECNKFAJH* LDGNLJEMLJP; // 0x10
	::System::Double CHCABNMDCGM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_JOOEFHCHACL__CTOR_OFFSET))(this);
	}

	::System::Void LJPEFIIICFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_JOOEFHCHACL_LJPEFIIICFF_OFFSET))(this);
	}
};
