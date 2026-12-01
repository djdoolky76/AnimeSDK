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

#define IEEFEIGNAJI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16999FD0)
#define IEEFEIGNAJI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16999F30)
#define IEEFEIGNAJI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1699A910)
#define IEEFEIGNAJI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1699A8B0)
#define IEEFEIGNAJI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1699A0E0)
#define IEEFEIGNAJI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1699A160)
#define IEEFEIGNAJI_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x16999A80)
#define IEEFEIGNAJI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1699AF20)
#define IEEFEIGNAJI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1699A0D0)
#define IEEFEIGNAJI_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1699ACE0)
#define IEEFEIGNAJI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1699AD70)
#define IEEFEIGNAJI__CTOR_OFFSET UNITYSDK_OFFSET(0x1699AC50)

inline static constexpr unsigned int IEEFEIGNAJI_TypeDefinitionIndex = 58415;

class IEEFEIGNAJI : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* LPAPGENOOEE; // 0x30
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> AKOEDEHLHLK; // 0x38
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x58
	::HJMKCJBNIKK_1<::System::Single> AEEIMPAMLNA; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEEFEIGNAJI__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEEFEIGNAJI_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IEEFEIGNAJI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEEFEIGNAJI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEEFEIGNAJI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IEEFEIGNAJI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IEEFEIGNAJI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEEFEIGNAJI_MGINDKKHBJL_OFFSET))(this);
	}

	static ::IEEFEIGNAJI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IEEFEIGNAJI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IEEFEIGNAJI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IEEFEIGNAJI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IEEFEIGNAJI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IEEFEIGNAJI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IEEFEIGNAJI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IEEFEIGNAJI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
