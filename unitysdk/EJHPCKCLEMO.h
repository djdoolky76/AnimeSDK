#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MBEBEHIIAEH.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/NILMEGKFHMA_LKCIJPDJNGM.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EJHPCKCLEMO_AKFLMCOLMDA_OFFSET UNITYSDK_OFFSET(0x12F1EF00)
#define EJHPCKCLEMO_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x12F1EE90)
#define EJHPCKCLEMO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x12F1E870)
#define EJHPCKCLEMO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x12F1E820)
#define EJHPCKCLEMO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12F1EC30)
#define EJHPCKCLEMO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12F1EBD0)
#define EJHPCKCLEMO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12F1E980)
#define EJHPCKCLEMO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12F1EA00)
#define EJHPCKCLEMO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x12F1EF90)
#define EJHPCKCLEMO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x12F1E970)
#define EJHPCKCLEMO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x12F1F0F0)
#define EJHPCKCLEMO__CTOR_OFFSET UNITYSDK_OFFSET(0x12F1EEF0)

inline static constexpr unsigned int EJHPCKCLEMO_TypeDefinitionIndex = 82057;

class EJHPCKCLEMO : public ::MBEBEHIIAEH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* OOAGOBKPHOE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJHPCKCLEMO__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EJHPCKCLEMO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MBEBEHIIAEH* DFKGBHLNJNB()
	{
		return ((::MBEBEHIIAEH*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJHPCKCLEMO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJHPCKCLEMO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EJHPCKCLEMO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EJHPCKCLEMO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void AOMOFJPKLFK(::NILMEGKFHMA_LKCIJPDJNGM& KENLPGCAIPB)
	{
		return ((::System::Void(*)(::PVOID, ::NILMEGKFHMA_LKCIJPDJNGM&))((::PBYTE)hIl2Cpp + EJHPCKCLEMO_AOMOFJPKLFK_OFFSET))(this, KENLPGCAIPB);
	}

	::System::Void AKFLMCOLMDA(::NILMEGKFHMA_LKCIJPDJNGM& JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::NILMEGKFHMA_LKCIJPDJNGM&))((::PBYTE)hIl2Cpp + EJHPCKCLEMO_AKFLMCOLMDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EJHPCKCLEMO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EJHPCKCLEMO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EJHPCKCLEMO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EJHPCKCLEMO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EJHPCKCLEMO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EJHPCKCLEMO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EJHPCKCLEMO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EJHPCKCLEMO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
