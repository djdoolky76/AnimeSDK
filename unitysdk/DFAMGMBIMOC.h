#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define DFAMGMBIMOC_ACBNLPFMBEI_OFFSET UNITYSDK_OFFSET(0x18B97740)
#define DFAMGMBIMOC_DELETE_OFFSET UNITYSDK_OFFSET(0x18B97810)
#define DFAMGMBIMOC_EDILCCFGBKI_OFFSET UNITYSDK_OFFSET(0x18B978B0)
#define DFAMGMBIMOC_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x18B979F0)
#define DFAMGMBIMOC_IDFICKMLKEC_OFFSET UNITYSDK_OFFSET(0x18B97680)
#define DFAMGMBIMOC_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x18B97720)
#define DFAMGMBIMOC__CTOR_OFFSET UNITYSDK_OFFSET(0x18B97660)

inline static constexpr unsigned int DFAMGMBIMOC_TypeDefinitionIndex = 44128;

class DFAMGMBIMOC : public ::System::Object
{
public:
	::System::String* KDFBNDFEHAG; // 0x10
	::System::String* HABDDCEPKLG; // 0x18

	::System::Void _ctor(::System::String* PHJBFEMGDEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DFAMGMBIMOC__CTOR_OFFSET))(this, PHJBFEMGDEP);
	}

	::System::Boolean IDFICKMLKEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAMGMBIMOC_IDFICKMLKEC_OFFSET))(this);
	}

	::System::Void Delete()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAMGMBIMOC_DELETE_OFFSET))(this);
	}

	::System::Void EDILCCFGBKI(::System::String* FKGELHNAGCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DFAMGMBIMOC_EDILCCFGBKI_OFFSET))(this, FKGELHNAGCC);
	}

	::System::String* GCIKCBLGANE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAMGMBIMOC_GCIKCBLGANE_OFFSET))(this);
	}

	::System::String* ACBNLPFMBEI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAMGMBIMOC_ACBNLPFMBEI_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DFAMGMBIMOC_JGJAKAFHLCD_OFFSET))(this);
	}
};
