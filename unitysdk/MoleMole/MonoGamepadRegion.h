#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AENNNMLDLOF.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/MonoGamepadModule.h"
#include "unitysdk/MoleMole/MonoGamepadRegion_ManagedModuleConfig.h"

namespace System { class Object; }

#define MOLEMOLE_MONOGAMEPADREGION_ADDMODULE_OFFSET UNITYSDK_OFFSET(0x11884060)
#define MOLEMOLE_MONOGAMEPADREGION_CLEARMODULES_OFFSET UNITYSDK_OFFSET(0x11884470)
#define MOLEMOLE_MONOGAMEPADREGION_CMAKNCFMEKO_OFFSET UNITYSDK_OFFSET(0x11884750)
#define MOLEMOLE_MONOGAMEPADREGION_COPHCDGNHJK_OFFSET UNITYSDK_OFFSET(0x11884760)
#define MOLEMOLE_MONOGAMEPADREGION_FOHGEOEKJKB_OFFSET UNITYSDK_OFFSET(0x11883FF0)
#define MOLEMOLE_MONOGAMEPADREGION_FONMDHNNDBC_OFFSET UNITYSDK_OFFSET(0x11883900)
#define MOLEMOLE_MONOGAMEPADREGION_HIHLKINOMOF_OFFSET UNITYSDK_OFFSET(0x118847F0)
#define MOLEMOLE_MONOGAMEPADREGION_JEEBDGDDMON_OFFSET UNITYSDK_OFFSET(0x11883AF0)
#define MOLEMOLE_MONOGAMEPADREGION_JKDIMAHKPIE_OFFSET UNITYSDK_OFFSET(0x118846C0)
#define MOLEMOLE_MONOGAMEPADREGION_KLBOCADNENK_OFFSET UNITYSDK_OFFSET(0x11883B60)
#define MOLEMOLE_MONOGAMEPADREGION_PKMDJHPMFMA_OFFSET UNITYSDK_OFFSET(0x11883BB0)
#define MOLEMOLE_MONOGAMEPADREGION_REFRESHMODULEFOCUS_OFFSET UNITYSDK_OFFSET(0x118845B0)
#define MOLEMOLE_MONOGAMEPADREGION_REMOVEMODULE_OFFSET UNITYSDK_OFFSET(0x11884310)
#define MOLEMOLE_MONOGAMEPADREGION__CTOR_OFFSET UNITYSDK_OFFSET(0x11884640)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadRegion_TypeDefinitionIndex = 63684;

	class MonoGamepadRegion : public ::MoleMole::MonoGamepadModule
	{
	public:
		::Il2CppArray<::System::Object*>* _managedModules; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADREGION__CTOR_OFFSET))(this);
		}

		::System::Void FONMDHNNDBC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADREGION_FONMDHNNDBC_OFFSET))(this);
		}

		::AENNNMLDLOF JEEBDGDDMON(::MoleMole::InputLogicEventType ABNPPDEOBKP)
		{
			return ((::AENNNMLDLOF(*)(::PVOID, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADREGION_JEEBDGDDMON_OFFSET))(this, ABNPPDEOBKP);
		}

		::System::Void KLBOCADNENK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADREGION_KLBOCADNENK_OFFSET))(this);
		}

		::System::Void FOHGEOEKJKB(::System::Boolean PJPBOHLAFDB, ::System::Boolean FDECNPCMKLO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADREGION_FOHGEOEKJKB_OFFSET))(this, PJPBOHLAFDB, FDECNPCMKLO);
		}

		::System::Void AddModule(::MoleMole::MonoGamepadRegion_ManagedModuleConfig HBJOMBHDEDL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadRegion_ManagedModuleConfig))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADREGION_ADDMODULE_OFFSET))(this, HBJOMBHDEDL);
		}

		::System::Void RemoveModule(::MoleMole::MonoGamepadRegion_ManagedModuleConfig HBJOMBHDEDL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadRegion_ManagedModuleConfig))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADREGION_REMOVEMODULE_OFFSET))(this, HBJOMBHDEDL);
		}

		::System::Void ClearModules()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADREGION_CLEARMODULES_OFFSET))(this);
		}

		::System::Void RefreshModuleFocus(::System::Boolean HONEKJNEPIC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADREGION_REFRESHMODULEFOCUS_OFFSET))(this, HONEKJNEPIC);
		}

		::AENNNMLDLOF JKDIMAHKPIE(::MoleMole::InputLogicEventType JHCNJMPAMGC)
		{
			return ((::AENNNMLDLOF(*)(::PVOID, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADREGION_JKDIMAHKPIE_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void PKMDJHPMFMA(::System::Boolean PGDBKGFBJKA, ::System::Boolean HONEKJNEPIC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADREGION_PKMDJHPMFMA_OFFSET))(this, PGDBKGFBJKA, HONEKJNEPIC);
		}

		::System::Void CMAKNCFMEKO(::System::Boolean JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADREGION_CMAKNCFMEKO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void COPHCDGNHJK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADREGION_COPHCDGNHJK_OFFSET))(this);
		}

		::System::Void HIHLKINOMOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADREGION_HIHLKINOMOF_OFFSET))(this);
		}
	};
}
