#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define PNGADNIHKMF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14CB1370)
#define PNGADNIHKMF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14CB12E0)
#define PNGADNIHKMF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14CB1950)
#define PNGADNIHKMF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14CB18F0)
#define PNGADNIHKMF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14CB1480)
#define PNGADNIHKMF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14CB1500)
#define PNGADNIHKMF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14CB10F0)
#define PNGADNIHKMF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14CB1EF0)
#define PNGADNIHKMF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14CB1470)
#define PNGADNIHKMF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14CB1E60)
#define PNGADNIHKMF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14CB1CB0)
#define PNGADNIHKMF__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB1BB0)

inline static constexpr unsigned int PNGADNIHKMF_TypeDefinitionIndex = 60822;

class PNGADNIHKMF : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x30
	::HJMKCJBNIKK_1<::System::Single> BOOFJFAIPDO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGADNIHKMF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGADNIHKMF_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PNGADNIHKMF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGADNIHKMF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGADNIHKMF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PNGADNIHKMF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNGADNIHKMF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PNGADNIHKMF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PNGADNIHKMF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNGADNIHKMF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGADNIHKMF_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNGADNIHKMF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PNGADNIHKMF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PNGADNIHKMF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PNGADNIHKMF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PNGADNIHKMF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
