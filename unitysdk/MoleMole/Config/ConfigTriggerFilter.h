#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Ability/InLevelAbilityTargetMask.h"
#include "unitysdk/MoleMole/Config/ConfigCommonLevelData.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/NCFOLJHOPCJ.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1C281D90)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_EAHEHJLKEEM_OFFSET UNITYSDK_OFFSET(0x1C283680)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13343400)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_ELLOIFFGNPD_OFFSET UNITYSDK_OFFSET(0x1C283480)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_ENPJINHGDNF_OFFSET UNITYSDK_OFFSET(0x1C283330)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C282CE0)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C282C80)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C281EA0)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C281F20)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_HGGHLLFEKND_OFFSET UNITYSDK_OFFSET(0x1C2839F0)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_IBMKFCKANNI_OFFSET UNITYSDK_OFFSET(0x1C283AB0)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1C283AC0)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1C281E90)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_IOKMAOBDJAE_OFFSET UNITYSDK_OFFSET(0x1C283E50)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_JOFGLIEEOFA_OFFSET UNITYSDK_OFFSET(0x1C283C20)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_LDHPDAMFNFA_OFFSET UNITYSDK_OFFSET(0x1C283740)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_LHJBNLJFBFA_OFFSET UNITYSDK_OFFSET(0x1C283ED0)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_MMPNOFAECJD_OFFSET UNITYSDK_OFFSET(0x1C283880)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_OCLKJIJHKGI_OFFSET UNITYSDK_OFFSET(0x1C283610)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_OGBOOKJBNBK_OFFSET UNITYSDK_OFFSET(0x1C283970)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_PFNNLGCPIKK_OFFSET UNITYSDK_OFFSET(0x1C283CD0)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1C283F80)
#define MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2839E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigTriggerFilter_TypeDefinitionIndex = 76324;

	class ConfigTriggerFilter : public ::MoleMole::Config::ConfigCommonLevelData
	{
	public:
		// static const ::System::String* ConfigTriggerFilterTypeName; // 0x0
		::NCFOLJHOPCJ TriggerFilterType; // 0x18
		::System::Boolean UseSubTrigger; // 0x1C
		::System::Boolean ExitOnDestroy; // 0x1D
		::System::Boolean UseContinuousCheck; // 0x1E
		::System::Byte _padding0[0x1];
		::MoleMole::Config::EntityType FilterEntityType; // 0x20
		::System::Byte _padding1[0x4];
		::System::String* FilterColliderTag; // 0x28
		::System::Collections::Generic::List_1<::System::String*>* AbilityTarget; // 0x30
		::System::Collections::Generic::List_1<::System::String*>* EntityTags; // 0x38
		::System::Collections::Generic::List_1<::System::String*>* ExcludeEntityTags; // 0x40
		::System::Nullable_1<::MoleMole::Ability::InLevelAbilityTargetMask> AbilityTargets; // 0x48
		::System::Nullable_1<::System::Boolean> HasAnyValidEntityTagsCache; // 0x50
		::System::Nullable_1<::System::Boolean> HasAnyValidExcludeEntityTagsCache; // 0x52

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigCommonLevelData* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigCommonLevelData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean ENPJINHGDNF(::UnityEngine::Collider* ECPAKIFJBGP, ::MoleMole::EntityHandle& BKPCDAMPGJF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*, ::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_ENPJINHGDNF_OFFSET))(this, ECPAKIFJBGP, BKPCDAMPGJF);
		}

		::System::Boolean ELLOIFFGNPD(::MoleMole::EntityHandle BJOOMBPIONI, ::UnityEngine::Collider* IAOBFFKBMCA)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_ELLOIFFGNPD_OFFSET))(this, BJOOMBPIONI, IAOBFFKBMCA);
		}

		::System::Boolean MMPNOFAECJD(::MoleMole::EntityHandle BJOOMBPIONI)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_MMPNOFAECJD_OFFSET))(this, BJOOMBPIONI);
		}

		::System::String* OGBOOKJBNBK()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_OGBOOKJBNBK_OFFSET))(this);
		}

		::MoleMole::Ability::InLevelAbilityTargetMask HGGHLLFEKND()
		{
			return ((::MoleMole::Ability::InLevelAbilityTargetMask(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_HGGHLLFEKND_OFFSET))(this);
		}

		::System::String* IBMKFCKANNI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_IBMKFCKANNI_OFFSET))(this);
		}

		::System::Boolean OCLKJIJHKGI(::MoleMole::EntityHandle BKPCDAMPGJF)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_OCLKJIJHKGI_OFFSET))(this, BKPCDAMPGJF);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean EAHEHJLKEEM(::MoleMole::EntityHandle BKPCDAMPGJF)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_EAHEHJLKEEM_OFFSET))(this, BKPCDAMPGJF);
		}

		static ::MoleMole::Config::ConfigTriggerFilter* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigTriggerFilter*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean JOFGLIEEOFA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_JOFGLIEEOFA_OFFSET))(this);
		}

		static ::System::Boolean IOKMAOBDJAE(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigTriggerFilter*& AOBGBBKKFDK)
		{
			return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigTriggerFilter*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_IOKMAOBDJAE_OFFSET))(GJAIDBBKNBF, AOBGBBKKFDK);
		}

		static ::System::Boolean PFNNLGCPIKK(::System::Collections::Generic::List_1<::System::String*>* JIABBLMPECO)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_PFNNLGCPIKK_OFFSET))(JIABBLMPECO);
		}

		::System::Boolean LHJBNLJFBFA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_LHJBNLJFBFA_OFFSET))(this);
		}

		static ::MoleMole::Config::ConfigTriggerFilter* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigTriggerFilter*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean LDHPDAMFNFA(::MoleMole::EntityHandle BKPCDAMPGJF)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRIGGERFILTER_LDHPDAMFNFA_OFFSET))(this, BKPCDAMPGJF);
		}
	};
}
