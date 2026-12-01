#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/MaterialPropertyType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigMaterialPropertySettings; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Shader; }

#define NLHGDKKBLIO_BJPKOGIOECC_OFFSET UNITYSDK_OFFSET(0x132D0060)
#define NLHGDKKBLIO_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x132D04F0)
#define NLHGDKKBLIO_EANLNBKOKHM_OFFSET UNITYSDK_OFFSET(0x132D0B40)
#define NLHGDKKBLIO_LGKOAANDMFL_1_OFFSET UNITYSDK_OFFSET(0x132D06B0)
#define NLHGDKKBLIO_LGKOAANDMFL_OFFSET UNITYSDK_OFFSET(0x132D0240)
#define NLHGDKKBLIO_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x132D0A50)

inline static constexpr unsigned int NLHGDKKBLIO_TypeDefinitionIndex = 72165;

class NLHGDKKBLIO : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigMaterialPropertySettings** StaticGet_IKKLIPFPIIH()
	{
		return (::MoleMole::Config::ConfigMaterialPropertySettings**)Il2CppClass::FromTypeDefinitionIndex(NLHGDKKBLIO_TypeDefinitionIndex)->GetStaticField(0x538C0);
	}

	static ::MoleMole::Config::ConfigMaterialPropertySettings* BJPKOGIOECC()
	{
		return ((::MoleMole::Config::ConfigMaterialPropertySettings*(*)())((::PBYTE)hIl2Cpp + NLHGDKKBLIO_BJPKOGIOECC_OFFSET))();
	}

	static ::System::Boolean LGKOAANDMFL(::MoleMole::Config::MaterialPropertyType JBHHKKDNOML, ::System::String*& APJCLLKEJEM)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::MaterialPropertyType, ::System::String*&))((::PBYTE)hIl2Cpp + NLHGDKKBLIO_LGKOAANDMFL_OFFSET))(JBHHKKDNOML, APJCLLKEJEM);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + NLHGDKKBLIO_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean LGKOAANDMFL_1(::MoleMole::Config::MaterialPropertyType JBHHKKDNOML, ::UnityEngine::Shader*& OOHLEKICNKM)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::MaterialPropertyType, ::UnityEngine::Shader*&))((::PBYTE)hIl2Cpp + NLHGDKKBLIO_LGKOAANDMFL_1_OFFSET))(JBHHKKDNOML, OOHLEKICNKM);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + NLHGDKKBLIO_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void EANLNBKOKHM(::MoleMole::Config::ConfigMaterialPropertySettings* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigMaterialPropertySettings*))((::PBYTE)hIl2Cpp + NLHGDKKBLIO_EANLNBKOKHM_OFFSET))(HNKPIJBBEMN);
	}
};
