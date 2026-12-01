#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHackerDrone; }
namespace MoleMole::Config { class HackChargeConfig; }
namespace MoleMole::Config { class HackerDroneConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define OGPCDOIJLPO_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14142D40)
#define OGPCDOIJLPO_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x14142B60)
#define OGPCDOIJLPO_NLPBGFMDEAB_OFFSET UNITYSDK_OFFSET(0x141428D0)
#define OGPCDOIJLPO_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14142F60)
#define OGPCDOIJLPO_PJOMBMAHMHN_OFFSET UNITYSDK_OFFSET(0x14143050)

inline static constexpr unsigned int OGPCDOIJLPO_TypeDefinitionIndex = 70718;

class OGPCDOIJLPO : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigHackerDrone** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigHackerDrone**)Il2CppClass::FromTypeDefinitionIndex(OGPCDOIJLPO_TypeDefinitionIndex)->GetStaticField(0x42AB0);
	}

	static ::System::Boolean NLPBGFMDEAB(::System::String* GJAIDBBKNBF, ::MoleMole::Config::HackerDroneConfig*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::HackerDroneConfig*&))((::PBYTE)hIl2Cpp + OGPCDOIJLPO_NLPBGFMDEAB_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::MoleMole::Config::ConfigHackerDrone* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigHackerDrone*(*)())((::PBYTE)hIl2Cpp + OGPCDOIJLPO_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + OGPCDOIJLPO_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single GMDFPPPNGLF, ::System::Action_1<::System::Single>* HMPCJHEOLNJ, ::System::Action_1<::System::String*>* JPHOHPOBAHE, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + OGPCDOIJLPO_OALFCBHCICA_OFFSET))(GMDFPPPNGLF, HMPCJHEOLNJ, JPHOHPOBAHE, NEMKIJAJPDC);
	}

	static ::System::Boolean PJOMBMAHMHN(::System::String* GJAIDBBKNBF, ::MoleMole::Config::HackChargeConfig*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::HackChargeConfig*&))((::PBYTE)hIl2Cpp + OGPCDOIJLPO_PJOMBMAHMHN_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}
};
