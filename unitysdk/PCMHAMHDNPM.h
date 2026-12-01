#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIELDLGBMPP.h"
#include "unitysdk/AHGIOPELDGJ.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EEDKBBELBEL;
class LODKMMPEDHL;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PCMHAMHDNPM_AODMMNFPCDN_OFFSET UNITYSDK_OFFSET(0x18E44C50)
#define PCMHAMHDNPM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18E44510)
#define PCMHAMHDNPM_EJHMKDGABJC_OFFSET UNITYSDK_OFFSET(0x18E44240)
#define PCMHAMHDNPM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18E444B0)
#define PCMHAMHDNPM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18E448C0)
#define PCMHAMHDNPM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18E44860)
#define PCMHAMHDNPM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18E44620)
#define PCMHAMHDNPM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18E446A0)
#define PCMHAMHDNPM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18E44DE0)
#define PCMHAMHDNPM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18E44610)
#define PCMHAMHDNPM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18E44AA0)
#define PCMHAMHDNPM__CTOR_OFFSET UNITYSDK_OFFSET(0x18E44A70)

inline static constexpr unsigned int PCMHAMHDNPM_TypeDefinitionIndex = 91456;

class PCMHAMHDNPM : public ::PIELDLGBMPP
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigPosRot*>* LGLDKFJBLLM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMHAMHDNPM__CTOR_OFFSET))(this);
	}

	::System::Void EJHMKDGABJC(::MoleMole::Battle::Entity* NLGAOEKAKDI, ::EEDKBBELBEL* AGMBHBLDFJH, ::System::Collections::Generic::List_1<::AHGIOPELDGJ>*& GLGLDJLPKOA, ::UnityEngine::Vector3 JCENFCMOACH, ::UnityEngine::Vector3 KOJOGEIJCOL, ::System::Int32 JILIIPGKGCG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::System::Collections::Generic::List_1<::AHGIOPELDGJ>*&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + PCMHAMHDNPM_EJHMKDGABJC_OFFSET))(this, NLGAOEKAKDI, AGMBHBLDFJH, GLGLDJLPKOA, JCENFCMOACH, KOJOGEIJCOL, JILIIPGKGCG);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PCMHAMHDNPM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::PIELDLGBMPP* DFKGBHLNJNB()
	{
		return ((::PIELDLGBMPP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMHAMHDNPM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMHAMHDNPM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PCMHAMHDNPM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PCMHAMHDNPM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PCMHAMHDNPM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PCMHAMHDNPM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PCMHAMHDNPM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PCMHAMHDNPM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void AODMMNFPCDN(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::System::Collections::Generic::List_1<::AHGIOPELDGJ>*& JCDFFNBNOJL, ::UnityEngine::Vector3 KCKPGINALFP, ::UnityEngine::Vector3 PMCFFHCDIPL, ::System::Int32 PMAHFPEKKJD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::System::Collections::Generic::List_1<::AHGIOPELDGJ>*&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + PCMHAMHDNPM_AODMMNFPCDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PCMHAMHDNPM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PCMHAMHDNPM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PCMHAMHDNPM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PCMHAMHDNPM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
