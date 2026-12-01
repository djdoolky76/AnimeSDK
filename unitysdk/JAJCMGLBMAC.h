#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFLLPDNDAHK.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class ALMKJMHMOCO;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JAJCMGLBMAC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1561F810)
#define JAJCMGLBMAC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1561F780)
#define JAJCMGLBMAC_FFIIGJCBPKO_OFFSET UNITYSDK_OFFSET(0x15620060)
#define JAJCMGLBMAC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1561FBF0)
#define JAJCMGLBMAC_FNKEHDIOLIA_OFFSET UNITYSDK_OFFSET(0x1561FDD0)
#define JAJCMGLBMAC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1561FB90)
#define JAJCMGLBMAC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1561F920)
#define JAJCMGLBMAC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1561F9A0)
#define JAJCMGLBMAC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x156200F0)
#define JAJCMGLBMAC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1561F910)
#define JAJCMGLBMAC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1561FEB0)
#define JAJCMGLBMAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1561FEA0)

inline static constexpr unsigned int JAJCMGLBMAC_TypeDefinitionIndex = 57505;

class JAJCMGLBMAC : public ::JFLLPDNDAHK
{
public:
	::System::String* GJAIDBBKNBF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJCMGLBMAC__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JAJCMGLBMAC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::JFLLPDNDAHK* DFKGBHLNJNB()
	{
		return ((::JFLLPDNDAHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJCMGLBMAC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJCMGLBMAC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JAJCMGLBMAC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JAJCMGLBMAC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::ALMKJMHMOCO* FNKEHDIOLIA()
	{
		return ((::ALMKJMHMOCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJCMGLBMAC_FNKEHDIOLIA_OFFSET))(this);
	}

	static ::JAJCMGLBMAC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JAJCMGLBMAC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JAJCMGLBMAC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JAJCMGLBMAC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::ALMKJMHMOCO* FFIIGJCBPKO()
	{
		return ((::ALMKJMHMOCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJCMGLBMAC_FFIIGJCBPKO_OFFSET))(this);
	}

	static ::JAJCMGLBMAC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JAJCMGLBMAC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JAJCMGLBMAC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JAJCMGLBMAC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
