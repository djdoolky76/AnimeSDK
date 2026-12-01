#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGLBCMHAOAA.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGoalPath; }
namespace MoleMole::Config { class GoalPathTypeConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HJIEAHDDJDP_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x189F1290)
#define HJIEAHDDJDP_EIJGPDDPKPL_OFFSET UNITYSDK_OFFSET(0x189F1780)
#define HJIEAHDDJDP_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x189F14B0)
#define HJIEAHDDJDP_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x189F1690)

inline static constexpr unsigned int HJIEAHDDJDP_TypeDefinitionIndex = 91193;

class HJIEAHDDJDP : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigGoalPath** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigGoalPath**)Il2CppClass::FromTypeDefinitionIndex(HJIEAHDDJDP_TypeDefinitionIndex)->GetStaticField(0x33ED0);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + HJIEAHDDJDP_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigGoalPath* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigGoalPath*(*)())((::PBYTE)hIl2Cpp + HJIEAHDDJDP_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single GMDFPPPNGLF, ::System::Action_1<::System::Single>* HMPCJHEOLNJ, ::System::Action_1<::System::String*>* JPHOHPOBAHE, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + HJIEAHDDJDP_OALFCBHCICA_OFFSET))(GMDFPPPNGLF, HMPCJHEOLNJ, JPHOHPOBAHE, NEMKIJAJPDC);
	}

	static ::System::Boolean EIJGPDDPKPL(::AGLBCMHAOAA GJAIDBBKNBF, ::MoleMole::Config::GoalPathTypeConfig*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::AGLBCMHAOAA, ::MoleMole::Config::GoalPathTypeConfig*&))((::PBYTE)hIl2Cpp + HJIEAHDDJDP_EIJGPDDPKPL_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}
};
