#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class IBIFGHBHBDI;
class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ECFODCNLLAC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x160EB9E0)
#define ECFODCNLLAC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x160EB950)
#define ECFODCNLLAC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x160EB560)
#define ECFODCNLLAC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x160EB500)
#define ECFODCNLLAC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x160EBAF0)
#define ECFODCNLLAC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x160EBB70)
#define ECFODCNLLAC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x160EC3D0)
#define ECFODCNLLAC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x160EBAE0)
#define ECFODCNLLAC_JLDAJDDEODE_OFFSET UNITYSDK_OFFSET(0x160EC530)
#define ECFODCNLLAC_MHNCDKECOBE_OFFSET UNITYSDK_OFFSET(0x160EB2D0)
#define ECFODCNLLAC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x160EC220)
#define ECFODCNLLAC__CTOR_OFFSET UNITYSDK_OFFSET(0x160EC210)

inline static constexpr unsigned int ECFODCNLLAC_TypeDefinitionIndex = 63494;

class ECFODCNLLAC : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* FBLFLKGNPLA; // 0x20
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* GBJGIGMCMLD; // 0x28
	::System::Collections::Generic::List_1<::IBIFGHBHBDI*>* PADJIFJCAHB; // 0x30
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* IHIMPKMGPJG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFODCNLLAC__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>* MHNCDKECOBE()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFODCNLLAC_MHNCDKECOBE_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ECFODCNLLAC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ECFODCNLLAC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFODCNLLAC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFODCNLLAC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ECFODCNLLAC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::ECFODCNLLAC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ECFODCNLLAC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ECFODCNLLAC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::ECFODCNLLAC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ECFODCNLLAC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ECFODCNLLAC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>* JLDAJDDEODE()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFODCNLLAC_JLDAJDDEODE_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ECFODCNLLAC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ECFODCNLLAC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
