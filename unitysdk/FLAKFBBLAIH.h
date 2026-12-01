#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECBPKCGLNEK.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FLAKFBBLAIH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1603A8B0)
#define FLAKFBBLAIH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1603A820)
#define FLAKFBBLAIH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1603AC90)
#define FLAKFBBLAIH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1603AC30)
#define FLAKFBBLAIH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1603A9C0)
#define FLAKFBBLAIH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1603AA40)
#define FLAKFBBLAIH_HEIADGOPPGE_OFFSET UNITYSDK_OFFSET(0x1603B060)
#define FLAKFBBLAIH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1603AF00)
#define FLAKFBBLAIH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1603A9B0)
#define FLAKFBBLAIH_MHIHHFCOCBC_OFFSET UNITYSDK_OFFSET(0x1603A770)
#define FLAKFBBLAIH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1603B070)
#define FLAKFBBLAIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1603AE70)

inline static constexpr unsigned int FLAKFBBLAIH_TypeDefinitionIndex = 79518;

class FLAKFBBLAIH : public ::GBCCHDJADGP
{
public:
	::System::Collections::Generic::List_1<::ECBPKCGLNEK>* GHNCMDCPMBJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAKFBBLAIH__CTOR_OFFSET))(this);
	}

	::System::Void MHIHHFCOCBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAKFBBLAIH_MHIHHFCOCBC_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FLAKFBBLAIH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAKFBBLAIH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAKFBBLAIH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FLAKFBBLAIH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FLAKFBBLAIH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FLAKFBBLAIH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FLAKFBBLAIH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FLAKFBBLAIH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void HEIADGOPPGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAKFBBLAIH_HEIADGOPPGE_OFFSET))(this);
	}

	static ::FLAKFBBLAIH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FLAKFBBLAIH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FLAKFBBLAIH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FLAKFBBLAIH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FLAKFBBLAIH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
