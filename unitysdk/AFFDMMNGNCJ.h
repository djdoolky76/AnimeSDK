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

#define AFFDMMNGNCJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14C374A0)
#define AFFDMMNGNCJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14C373A0)
#define AFFDMMNGNCJ_FFIIGJCBPKO_OFFSET UNITYSDK_OFFSET(0x14C38510)
#define AFFDMMNGNCJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14C380A0)
#define AFFDMMNGNCJ_FNKEHDIOLIA_OFFSET UNITYSDK_OFFSET(0x14C38480)
#define AFFDMMNGNCJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14C38040)
#define AFFDMMNGNCJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14C375B0)
#define AFFDMMNGNCJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14C37630)
#define AFFDMMNGNCJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14C38750)
#define AFFDMMNGNCJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14C375A0)
#define AFFDMMNGNCJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14C385A0)
#define AFFDMMNGNCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14C38500)

inline static constexpr unsigned int AFFDMMNGNCJ_TypeDefinitionIndex = 51395;

class AFFDMMNGNCJ : public ::JFLLPDNDAHK
{
public:
	::System::String* CJOBHLKOIBE; // 0x18
	::System::String* OCKKDBMLMLD; // 0x20
	::System::String* NFDMPFEOAAH; // 0x28
	::System::String* EFCHHPOFHIJ; // 0x30
	::System::String* LGKKJFIGLDH; // 0x38
	::System::String* FHOIGKNLMCJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFFDMMNGNCJ__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AFFDMMNGNCJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::JFLLPDNDAHK* DFKGBHLNJNB()
	{
		return ((::JFLLPDNDAHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFFDMMNGNCJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFFDMMNGNCJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AFFDMMNGNCJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AFFDMMNGNCJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::ALMKJMHMOCO* FNKEHDIOLIA()
	{
		return ((::ALMKJMHMOCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFFDMMNGNCJ_FNKEHDIOLIA_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AFFDMMNGNCJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AFFDMMNGNCJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::ALMKJMHMOCO* FFIIGJCBPKO()
	{
		return ((::ALMKJMHMOCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFFDMMNGNCJ_FFIIGJCBPKO_OFFSET))(this);
	}

	static ::AFFDMMNGNCJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AFFDMMNGNCJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AFFDMMNGNCJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::AFFDMMNGNCJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AFFDMMNGNCJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AFFDMMNGNCJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
