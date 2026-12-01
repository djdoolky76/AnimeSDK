#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DHKBGGALMBC_BNLALKLCLIM_OFFSET UNITYSDK_OFFSET(0x1441F390)
#define DHKBGGALMBC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1441F500)
#define DHKBGGALMBC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1441F460)
#define DHKBGGALMBC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1441FC50)
#define DHKBGGALMBC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1441FBF0)
#define DHKBGGALMBC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1441F610)
#define DHKBGGALMBC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1441F690)
#define DHKBGGALMBC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1441EF20)
#define DHKBGGALMBC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14420190)
#define DHKBGGALMBC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1441F600)
#define DHKBGGALMBC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x144202F0)
#define DHKBGGALMBC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1441FFE0)
#define DHKBGGALMBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1441FF50)

inline static constexpr unsigned int DHKBGGALMBC_TypeDefinitionIndex = 69424;

class DHKBGGALMBC : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* HNKMKNBBCNJ; // 0x30
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x38
	::HJMKCJBNIKK_1<::System::String*> NHFBFKDJCDG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKBGGALMBC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKBGGALMBC_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DHKBGGALMBC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKBGGALMBC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKBGGALMBC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DHKBGGALMBC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DHKBGGALMBC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::MoleMole::EntityHandle BNLALKLCLIM()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKBGGALMBC_BNLALKLCLIM_OFFSET))(this);
	}

	static ::DHKBGGALMBC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DHKBGGALMBC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DHKBGGALMBC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DHKBGGALMBC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DHKBGGALMBC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DHKBGGALMBC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKBGGALMBC_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DHKBGGALMBC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DHKBGGALMBC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
