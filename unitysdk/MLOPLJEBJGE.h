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

#define MLOPLJEBJGE_BNLALKLCLIM_OFFSET UNITYSDK_OFFSET(0x159D2500)
#define MLOPLJEBJGE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x159D2670)
#define MLOPLJEBJGE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x159D25D0)
#define MLOPLJEBJGE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x159D2F30)
#define MLOPLJEBJGE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x159D2ED0)
#define MLOPLJEBJGE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x159D2780)
#define MLOPLJEBJGE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x159D2800)
#define MLOPLJEBJGE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x159D1EF0)
#define MLOPLJEBJGE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x159D3540)
#define MLOPLJEBJGE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x159D2770)
#define MLOPLJEBJGE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x159D3300)
#define MLOPLJEBJGE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x159D3390)
#define MLOPLJEBJGE__CTOR_OFFSET UNITYSDK_OFFSET(0x159D3270)

inline static constexpr unsigned int MLOPLJEBJGE_TypeDefinitionIndex = 44341;

class MLOPLJEBJGE : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::Boolean> KCPKFJLPFAC; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::String*> NHFBFKDJCDG; // 0x50
	::System::Byte _padding1[0x18];
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x70
	::JCPBPCODHDD* DEGLCKEOPKO; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLOPLJEBJGE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLOPLJEBJGE_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MLOPLJEBJGE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLOPLJEBJGE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLOPLJEBJGE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MLOPLJEBJGE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MLOPLJEBJGE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLOPLJEBJGE_MGINDKKHBJL_OFFSET))(this);
	}

	static ::MLOPLJEBJGE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MLOPLJEBJGE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MLOPLJEBJGE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::MoleMole::EntityHandle BNLALKLCLIM()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MLOPLJEBJGE_BNLALKLCLIM_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MLOPLJEBJGE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MLOPLJEBJGE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MLOPLJEBJGE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MLOPLJEBJGE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MLOPLJEBJGE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
