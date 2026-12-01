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

#define NBKMELHCKPB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14E91360)
#define NBKMELHCKPB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14E91270)
#define NBKMELHCKPB_FFIIGJCBPKO_OFFSET UNITYSDK_OFFSET(0x14E92420)
#define NBKMELHCKPB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14E91DB0)
#define NBKMELHCKPB_FNKEHDIOLIA_OFFSET UNITYSDK_OFFSET(0x14E92340)
#define NBKMELHCKPB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14E91D50)
#define NBKMELHCKPB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14E91470)
#define NBKMELHCKPB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14E914F0)
#define NBKMELHCKPB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14E92660)
#define NBKMELHCKPB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14E91460)
#define NBKMELHCKPB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14E924B0)
#define NBKMELHCKPB__CTOR_OFFSET UNITYSDK_OFFSET(0x14E92410)

inline static constexpr unsigned int NBKMELHCKPB_TypeDefinitionIndex = 68466;

class NBKMELHCKPB : public ::JFLLPDNDAHK
{
public:
	::Il2CppArray<::System::String*>* INNMNOGGBMA; // 0x18
	::Il2CppArray<::System::Int32>* PHAJHHAJCLN; // 0x20
	::System::String* FDFBPDJLDMH; // 0x28
	::System::String* PNLEHIIDECN; // 0x30
	::Il2CppArray<::System::String*>* BHACGIFDBFN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKMELHCKPB__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NBKMELHCKPB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::JFLLPDNDAHK* DFKGBHLNJNB()
	{
		return ((::JFLLPDNDAHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKMELHCKPB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKMELHCKPB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NBKMELHCKPB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NBKMELHCKPB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::ALMKJMHMOCO* FNKEHDIOLIA()
	{
		return ((::ALMKJMHMOCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKMELHCKPB_FNKEHDIOLIA_OFFSET))(this);
	}

	::ALMKJMHMOCO* FFIIGJCBPKO()
	{
		return ((::ALMKJMHMOCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKMELHCKPB_FFIIGJCBPKO_OFFSET))(this);
	}

	static ::NBKMELHCKPB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NBKMELHCKPB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NBKMELHCKPB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NBKMELHCKPB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NBKMELHCKPB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NBKMELHCKPB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NBKMELHCKPB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NBKMELHCKPB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
