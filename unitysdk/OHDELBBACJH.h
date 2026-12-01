#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define OHDELBBACJH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19574A00)
#define OHDELBBACJH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19574960)
#define OHDELBBACJH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x195750B0)
#define OHDELBBACJH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19575050)
#define OHDELBBACJH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19574B10)
#define OHDELBBACJH_GAKAONNFGBJ_OFFSET UNITYSDK_OFFSET(0x195747F0)
#define OHDELBBACJH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19574B90)
#define OHDELBBACJH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x19574150)
#define OHDELBBACJH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x195753F0)
#define OHDELBBACJH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19574B00)
#define OHDELBBACJH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x19575550)
#define OHDELBBACJH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x195755E0)
#define OHDELBBACJH__CTOR_OFFSET UNITYSDK_OFFSET(0x19575360)

inline static constexpr unsigned int OHDELBBACJH_TypeDefinitionIndex = 93887;

class OHDELBBACJH : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x30
	::JNLJCNHHLDP* HHMFCNOINOD; // 0x38
	::HJMKCJBNIKK_1<::System::String*> EMMGKLAIFDN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHDELBBACJH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHDELBBACJH_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OHDELBBACJH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHDELBBACJH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHDELBBACJH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OHDELBBACJH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OHDELBBACJH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OHDELBBACJH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OHDELBBACJH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OHDELBBACJH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OHDELBBACJH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OHDELBBACJH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHDELBBACJH_MGINDKKHBJL_OFFSET))(this);
	}

	static ::OHDELBBACJH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OHDELBBACJH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OHDELBBACJH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GAKAONNFGBJ(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Battle::Entity* KKHKHODJKMG, ::System::String* LDCPGHLALDC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + OHDELBBACJH_GAKAONNFGBJ_OFFSET))(this, GKLLGGAELNG, KKHKHODJKMG, LDCPGHLALDC);
	}
};
