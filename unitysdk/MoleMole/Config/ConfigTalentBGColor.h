#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

class OMAEGAOCBAK;
namespace MoleMole { class ColorData; }
namespace MoleMole { class RoleTweakColorData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGTALENTBGCOLOR_AFAEBELKAGB_OFFSET UNITYSDK_OFFSET(0x125BB4C0)
#define MOLEMOLE_CONFIG_CONFIGTALENTBGCOLOR_BAGGIGFDDJN_OFFSET UNITYSDK_OFFSET(0x125BB6D0)
#define MOLEMOLE_CONFIG_CONFIGTALENTBGCOLOR_JLHDIJCNELF_OFFSET UNITYSDK_OFFSET(0x125BB550)
#define MOLEMOLE_CONFIG_CONFIGTALENTBGCOLOR_PNCNGMFKGLA_OFFSET UNITYSDK_OFFSET(0x125BB730)
#define MOLEMOLE_CONFIG_CONFIGTALENTBGCOLOR__CTOR_OFFSET UNITYSDK_OFFSET(0x125BB430)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigTalentBGColor_TypeDefinitionIndex = 46258;

	class ConfigTalentBGColor : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::ColorData*>* colorConfigs; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::RoleTweakColorData*>* tweakColorConfigs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTALENTBGCOLOR__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color AFAEBELKAGB(::OMAEGAOCBAK* HADICAEKCNL)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTALENTBGCOLOR_AFAEBELKAGB_OFFSET))(this, HADICAEKCNL);
		}

		::System::String* BAGGIGFDDJN(::OMAEGAOCBAK* HADICAEKCNL)
		{
			return ((::System::String*(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTALENTBGCOLOR_BAGGIGFDDJN_OFFSET))(this, HADICAEKCNL);
		}

		::MoleMole::ColorData* JLHDIJCNELF(::OMAEGAOCBAK* HADICAEKCNL)
		{
			return ((::MoleMole::ColorData*(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTALENTBGCOLOR_JLHDIJCNELF_OFFSET))(this, HADICAEKCNL);
		}

		::MoleMole::RoleTweakColorData* PNCNGMFKGLA(::OMAEGAOCBAK* HADICAEKCNL)
		{
			return ((::MoleMole::RoleTweakColorData*(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTALENTBGCOLOR_PNCNGMFKGLA_OFFSET))(this, HADICAEKCNL);
		}
	};
}
