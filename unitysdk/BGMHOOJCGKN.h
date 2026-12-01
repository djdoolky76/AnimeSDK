#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define BGMHOOJCGKN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17FC7420)
#define BGMHOOJCGKN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17FC7380)
#define BGMHOOJCGKN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17FC79B0)
#define BGMHOOJCGKN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17FC7950)
#define BGMHOOJCGKN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17FC7530)
#define BGMHOOJCGKN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17FC75B0)
#define BGMHOOJCGKN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17FC6DD0)
#define BGMHOOJCGKN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17FC7CA0)
#define BGMHOOJCGKN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17FC7520)
#define BGMHOOJCGKN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17FC7FB0)
#define BGMHOOJCGKN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17FC7E00)
#define BGMHOOJCGKN__CTOR_OFFSET UNITYSDK_OFFSET(0x17FC7C10)

inline static constexpr unsigned int BGMHOOJCGKN_TypeDefinitionIndex = 70790;

class BGMHOOJCGKN : public ::GBCCHDJADGP
{
public:
	::JNLJCNHHLDP* CPBKIPBIGAJ; // 0x30
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMHOOJCGKN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMHOOJCGKN_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BGMHOOJCGKN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMHOOJCGKN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMHOOJCGKN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BGMHOOJCGKN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGMHOOJCGKN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BGMHOOJCGKN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BGMHOOJCGKN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BGMHOOJCGKN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGMHOOJCGKN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BGMHOOJCGKN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BGMHOOJCGKN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGMHOOJCGKN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMHOOJCGKN_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BGMHOOJCGKN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
