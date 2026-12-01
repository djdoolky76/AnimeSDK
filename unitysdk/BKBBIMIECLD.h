#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define BKBBIMIECLD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x177B10B0)
#define BKBBIMIECLD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x177B1020)
#define BKBBIMIECLD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x177B1820)
#define BKBBIMIECLD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x177B17C0)
#define BKBBIMIECLD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x177B11C0)
#define BKBBIMIECLD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x177B1240)
#define BKBBIMIECLD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x177B0BA0)
#define BKBBIMIECLD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x177B1D00)
#define BKBBIMIECLD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x177B11B0)
#define BKBBIMIECLD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x177B1E60)
#define BKBBIMIECLD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x177B1B50)
#define BKBBIMIECLD__CTOR_OFFSET UNITYSDK_OFFSET(0x177B1AC0)

inline static constexpr unsigned int BKBBIMIECLD_TypeDefinitionIndex = 58335;

class BKBBIMIECLD : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> AFHAJCFMKND; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Single> KJIPEPMDFLC; // 0x50
	::System::Byte _padding1[0x18];
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKBBIMIECLD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKBBIMIECLD_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BKBBIMIECLD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKBBIMIECLD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKBBIMIECLD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BKBBIMIECLD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKBBIMIECLD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BKBBIMIECLD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BKBBIMIECLD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKBBIMIECLD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BKBBIMIECLD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BKBBIMIECLD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BKBBIMIECLD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKBBIMIECLD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BKBBIMIECLD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKBBIMIECLD_MGINDKKHBJL_OFFSET))(this);
	}
};
