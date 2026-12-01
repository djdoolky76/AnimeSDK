#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AHGIOPELDGJ.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EEDKBBELBEL;
class LODKMMPEDHL;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PIELDLGBMPP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18E63BA0)
#define PIELDLGBMPP_EJHMKDGABJC_OFFSET UNITYSDK_OFFSET(0x18E44D20)
#define PIELDLGBMPP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18E44500)
#define PIELDLGBMPP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18E63D10)
#define PIELDLGBMPP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18E44DD0)
#define PIELDLGBMPP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18E63CB0)
#define PIELDLGBMPP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18E44A90)
#define PIELDLGBMPP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18E63D20)
#define PIELDLGBMPP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18E63CA0)
#define PIELDLGBMPP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18E63DF0)
#define PIELDLGBMPP__CTOR_OFFSET UNITYSDK_OFFSET(0x18E44A80)

inline static constexpr unsigned int PIELDLGBMPP_TypeDefinitionIndex = 86337;

class PIELDLGBMPP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIELDLGBMPP__CTOR_OFFSET))(this);
	}

	::System::Void EJHMKDGABJC(::MoleMole::Battle::Entity* NLGAOEKAKDI, ::EEDKBBELBEL* AGMBHBLDFJH, ::System::Collections::Generic::List_1<::AHGIOPELDGJ>*& GLGLDJLPKOA, ::UnityEngine::Vector3 JCENFCMOACH, ::UnityEngine::Vector3 KOJOGEIJCOL, ::System::Int32 JILIIPGKGCG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::System::Collections::Generic::List_1<::AHGIOPELDGJ>*&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + PIELDLGBMPP_EJHMKDGABJC_OFFSET))(this, NLGAOEKAKDI, AGMBHBLDFJH, GLGLDJLPKOA, JCENFCMOACH, KOJOGEIJCOL, JILIIPGKGCG);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PIELDLGBMPP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::PIELDLGBMPP* DFKGBHLNJNB()
	{
		return ((::PIELDLGBMPP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIELDLGBMPP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIELDLGBMPP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PIELDLGBMPP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PIELDLGBMPP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PIELDLGBMPP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PIELDLGBMPP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PIELDLGBMPP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PIELDLGBMPP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PIELDLGBMPP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PIELDLGBMPP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PIELDLGBMPP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PIELDLGBMPP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
