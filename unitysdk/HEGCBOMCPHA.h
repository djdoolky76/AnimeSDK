#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILPDPIDIBPP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class CGHEEKEEDNI;
class LODKMMPEDHL;
class PGCBHJPNCOM;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HEGCBOMCPHA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13BC4E40)
#define HEGCBOMCPHA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13BC4D20)
#define HEGCBOMCPHA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13BC6610)
#define HEGCBOMCPHA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13BC65B0)
#define HEGCBOMCPHA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13BC4F50)
#define HEGCBOMCPHA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13BC4FD0)
#define HEGCBOMCPHA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13BC7280)
#define HEGCBOMCPHA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13BC4F40)
#define HEGCBOMCPHA_LMOMJNGJHMJ_OFFSET UNITYSDK_OFFSET(0x13BC70A0)
#define HEGCBOMCPHA_MADCNGEHGBG_OFFSET UNITYSDK_OFFSET(0x13BC70B0)
#define HEGCBOMCPHA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13BC70D0)
#define HEGCBOMCPHA__CTOR_OFFSET UNITYSDK_OFFSET(0x13BC70C0)

inline static constexpr unsigned int HEGCBOMCPHA_TypeDefinitionIndex = 47088;

class HEGCBOMCPHA : public ::ILPDPIDIBPP
{
public:
	::Il2CppArray<::System::Int32>* FMKEHKLBKJE; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* ELGBPCMEINF; // 0x30
	::Il2CppArray<::PGCBHJPNCOM*>* OBFMNGPJALG; // 0x38
	::Il2CppArray<::System::Int32>* FOHEPBNFNKC; // 0x40
	::Il2CppArray<::System::Int32>* BILBCPHGANP; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* OOAGOBKPHOE; // 0x50
	::Il2CppArray<::System::String*>* LJGLLDOAHFO; // 0x58
	::Il2CppArray<::System::Int32>* AKNOGJHPFJC; // 0x60
	::System::Int32 ILNPDFOGLGG; // 0x68
	::System::Int32 MOFDCNKDHIP; // 0x6C
	::System::Int32 CHOHLIONCBH; // 0x70
	::System::Int32 PPBIGJLPBBF; // 0x74
	::System::Int32 EIHLHAHOKEK; // 0x78
	::System::Int32 NCOOIOBCBPK; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGCBOMCPHA__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HEGCBOMCPHA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::CGHEEKEEDNI* DFKGBHLNJNB()
	{
		return ((::CGHEEKEEDNI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGCBOMCPHA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGCBOMCPHA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HEGCBOMCPHA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HEGCBOMCPHA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LMOMJNGJHMJ()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGCBOMCPHA_LMOMJNGJHMJ_OFFSET))(this);
	}

	::Il2CppArray<::PGCBHJPNCOM*>* MADCNGEHGBG()
	{
		return ((::Il2CppArray<::PGCBHJPNCOM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGCBOMCPHA_MADCNGEHGBG_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HEGCBOMCPHA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HEGCBOMCPHA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HEGCBOMCPHA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HEGCBOMCPHA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HEGCBOMCPHA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HEGCBOMCPHA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HEGCBOMCPHA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HEGCBOMCPHA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
