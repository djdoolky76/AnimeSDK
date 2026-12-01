#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFLLPDNDAHK.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class ALMKJMHMOCO;
class JCDKKEMFPJD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MFKCEEKEFOP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15653200)
#define MFKCEEKEFOP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15653130)
#define MFKCEEKEFOP_FFIIGJCBPKO_OFFSET UNITYSDK_OFFSET(0x15654630)
#define MFKCEEKEFOP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15653D60)
#define MFKCEEKEFOP_FNKEHDIOLIA_OFFSET UNITYSDK_OFFSET(0x156543F0)
#define MFKCEEKEFOP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15653D00)
#define MFKCEEKEFOP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15653310)
#define MFKCEEKEFOP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15653390)
#define MFKCEEKEFOP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x156544D0)
#define MFKCEEKEFOP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15653300)
#define MFKCEEKEFOP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x156546C0)
#define MFKCEEKEFOP__CTOR_OFFSET UNITYSDK_OFFSET(0x156544C0)

inline static constexpr unsigned int MFKCEEKEFOP_TypeDefinitionIndex = 74685;

class MFKCEEKEFOP : public ::JFLLPDNDAHK
{
public:
	::System::String* FIOAFAIMEPC; // 0x18
	::Il2CppArray<::System::String*>* BHMBDJOIPDN; // 0x20
	::Il2CppArray<::JCDKKEMFPJD*>* JHHCPNKCFDA; // 0x28
	::Il2CppArray<::System::String*>* ALJNENCFPEB; // 0x30
	::System::Int32 KEGOBKEHAGG; // 0x38
	::System::Int32 EOPGICBOJCB; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKCEEKEFOP__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MFKCEEKEFOP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::JFLLPDNDAHK* DFKGBHLNJNB()
	{
		return ((::JFLLPDNDAHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKCEEKEFOP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKCEEKEFOP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MFKCEEKEFOP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MFKCEEKEFOP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::ALMKJMHMOCO* FNKEHDIOLIA()
	{
		return ((::ALMKJMHMOCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKCEEKEFOP_FNKEHDIOLIA_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MFKCEEKEFOP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MFKCEEKEFOP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MFKCEEKEFOP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MFKCEEKEFOP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::ALMKJMHMOCO* FFIIGJCBPKO()
	{
		return ((::ALMKJMHMOCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKCEEKEFOP_FFIIGJCBPKO_OFFSET))(this);
	}

	static ::MFKCEEKEFOP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MFKCEEKEFOP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MFKCEEKEFOP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MFKCEEKEFOP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
