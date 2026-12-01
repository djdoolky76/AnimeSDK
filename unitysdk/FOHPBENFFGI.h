#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKMCGGJIDFH.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/IDDIKMCJCBG.h"

class HOIFMLPFFMC;
class LODKMMPEDHL;

#define FOHPBENFFGI_BMNBIGNBOPN_OFFSET UNITYSDK_OFFSET(0x1C7C2080)
#define FOHPBENFFGI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C7C2540)
#define FOHPBENFFGI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C7C2490)
#define FOHPBENFFGI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C7C2180)
#define FOHPBENFFGI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C7C2250)
#define FOHPBENFFGI_PIHKIALEOJH_OFFSET UNITYSDK_OFFSET(0x1C7C2760)
#define FOHPBENFFGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7C2750)

inline static constexpr unsigned int FOHPBENFFGI_TypeDefinitionIndex = 69689;

class FOHPBENFFGI : public ::PKMCGGJIDFH
{
public:
	::Il2CppArray<::HOIFMLPFFMC*>* EAEBGACOCOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOHPBENFFGI__CTOR_OFFSET))(this);
	}

	::System::Boolean BMNBIGNBOPN(::IDDIKMCJCBG& JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::IDDIKMCJCBG&))((::PBYTE)hIl2Cpp + FOHPBENFFGI_BMNBIGNBOPN_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FOHPBENFFGI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FOHPBENFFGI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FOHPBENFFGI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FOHPBENFFGI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean PIHKIALEOJH(::IDDIKMCJCBG& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::IDDIKMCJCBG&))((::PBYTE)hIl2Cpp + FOHPBENFFGI_PIHKIALEOJH_OFFSET))(this, JHCNJMPAMGC);
	}
};
