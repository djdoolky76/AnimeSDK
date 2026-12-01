#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDecorBase.h"
#include "unitysdk/MoleMole/Config/ScenePerformCameraType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18CB62A0)
#define MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18CB6250)
#define MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18CB6A50)
#define MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18CB69F0)
#define MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18CB63B0)
#define MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18CB6430)
#define MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18CB6F70)
#define MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18CB63A0)
#define MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_JOBCMABMMCL_OFFSET UNITYSDK_OFFSET(0x18CB6EE0)
#define MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x18CB6E10)
#define MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18CB70D0)
#define MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR__CTOR_OFFSET UNITYSDK_OFFSET(0x18CB6ED0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigScenePerformDecor_TypeDefinitionIndex = 84284;

	class ConfigScenePerformDecor : public ::MoleMole::Config::ConfigDecorBase
	{
	public:
		::System::Boolean OverrideCameraType; // 0x18
		::System::Byte _padding0[0x3];
		::MoleMole::Config::ScenePerformCameraType CameraType; // 0x1C
		::System::Boolean IsCustomRule; // 0x20
		::System::Byte _padding1[0x7];
		::System::String* RuleKey; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR__CTOR_OFFSET))(this);
		}

		::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
		}

		::MoleMole::Config::ConfigDecorBase* DFKGBHLNJNB()
		{
			return ((::MoleMole::Config::ConfigDecorBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Int32 IHNGLGGEJPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_IHNGLGGEJPP_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* KENLPGCAIPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_KNFLMDJMDHD_OFFSET))(this, KENLPGCAIPB);
		}

		::System::Boolean JOBCMABMMCL(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_JOBCMABMMCL_OFFSET))(this, JHCNJMPAMGC);
		}

		static ::MoleMole::Config::ConfigScenePerformDecor* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::MoleMole::Config::ConfigScenePerformDecor*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
		}

		static ::MoleMole::Config::ConfigScenePerformDecor* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::MoleMole::Config::ConfigScenePerformDecor*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSCENEPERFORMDECOR_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
