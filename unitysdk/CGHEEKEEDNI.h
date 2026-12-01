#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/NILMEGKFHMA_LKCIJPDJNGM.h"

class LODKMMPEDHL;
namespace System { template <typename T> class Action_1; }

#define CGHEEKEEDNI_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x13945260)
#define CGHEEKEEDNI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x139447C0)
#define CGHEEKEEDNI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x139447B0)
#define CGHEEKEEDNI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13944E30)
#define CGHEEKEEDNI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13944DD0)
#define CGHEEKEEDNI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x139448E0)
#define CGHEEKEEDNI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13944960)
#define CGHEEKEEDNI_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x139448D0)
#define CGHEEKEEDNI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x139452C0)
#define CGHEEKEEDNI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x139448C0)
#define CGHEEKEEDNI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13945390)
#define CGHEEKEEDNI__CTOR_OFFSET UNITYSDK_OFFSET(0x139452B0)

inline static constexpr unsigned int CGHEEKEEDNI_TypeDefinitionIndex = 44315;

class CGHEEKEEDNI : public ::System::Object
{
public:
	::System::Int32 FIBGCBLFECK; // 0x10
	::System::Int32 DNPHDCJAALO; // 0x14
	::System::Int32 JNLKHNMEPEO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHEEKEEDNI__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CGHEEKEEDNI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::CGHEEKEEDNI* DFKGBHLNJNB()
	{
		return ((::CGHEEKEEDNI*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHEEKEEDNI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHEEKEEDNI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHEEKEEDNI_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CGHEEKEEDNI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CGHEEKEEDNI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean AOMOFJPKLFK(::NILMEGKFHMA_LKCIJPDJNGM& KENLPGCAIPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::NILMEGKFHMA_LKCIJPDJNGM&))((::PBYTE)hIl2Cpp + CGHEEKEEDNI_AOMOFJPKLFK_OFFSET))(this, KENLPGCAIPB);
	}

	static ::CGHEEKEEDNI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CGHEEKEEDNI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CGHEEKEEDNI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CGHEEKEEDNI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CGHEEKEEDNI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CGHEEKEEDNI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CGHEEKEEDNI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CGHEEKEEDNI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
