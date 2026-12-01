#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGHEEKEEDNI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class PGCBHJPNCOM;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OIMNJGPKBKJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x116B4E60)
#define OIMNJGPKBKJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x116B4DE0)
#define OIMNJGPKBKJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x116B5820)
#define OIMNJGPKBKJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x116B57C0)
#define OIMNJGPKBKJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x116B4F70)
#define OIMNJGPKBKJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x116B4FF0)
#define OIMNJGPKBKJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x116B6030)
#define OIMNJGPKBKJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x116B4F60)
#define OIMNJGPKBKJ_LMOMJNGJHMJ_OFFSET UNITYSDK_OFFSET(0x116B5E50)
#define OIMNJGPKBKJ_MADCNGEHGBG_OFFSET UNITYSDK_OFFSET(0x116B5E60)
#define OIMNJGPKBKJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x116B5E80)
#define OIMNJGPKBKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x116B5E70)

inline static constexpr unsigned int OIMNJGPKBKJ_TypeDefinitionIndex = 81172;

class OIMNJGPKBKJ : public ::CGHEEKEEDNI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* ELGBPCMEINF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* OOAGOBKPHOE; // 0x28
	::Il2CppArray<::PGCBHJPNCOM*>* OBFMNGPJALG; // 0x30
	::System::Int32 EHKKBNCGAAC; // 0x38
	::System::Int32 CAFCEJBMGJM; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIMNJGPKBKJ__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OIMNJGPKBKJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::CGHEEKEEDNI* DFKGBHLNJNB()
	{
		return ((::CGHEEKEEDNI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIMNJGPKBKJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIMNJGPKBKJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OIMNJGPKBKJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OIMNJGPKBKJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LMOMJNGJHMJ()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIMNJGPKBKJ_LMOMJNGJHMJ_OFFSET))(this);
	}

	::Il2CppArray<::PGCBHJPNCOM*>* MADCNGEHGBG()
	{
		return ((::Il2CppArray<::PGCBHJPNCOM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIMNJGPKBKJ_MADCNGEHGBG_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OIMNJGPKBKJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OIMNJGPKBKJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OIMNJGPKBKJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OIMNJGPKBKJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OIMNJGPKBKJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OIMNJGPKBKJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OIMNJGPKBKJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OIMNJGPKBKJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
