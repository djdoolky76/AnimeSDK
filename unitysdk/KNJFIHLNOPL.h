#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class CharacterAimModeConfig; }
namespace MoleMole::Config { class CharacterAimModeConstant; }
namespace MoleMole::Config { class ConfigCharacterAimMode; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KNJFIHLNOPL_BJHELMDADCF_OFFSET UNITYSDK_OFFSET(0x15B83550)
#define KNJFIHLNOPL_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15B83320)
#define KNJFIHLNOPL_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x15B835F0)
#define KNJFIHLNOPL_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x15B83640)
#define KNJFIHLNOPL_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x15B83690)
#define KNJFIHLNOPL_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15B838E0)
#define KNJFIHLNOPL__CTOR_OFFSET UNITYSDK_OFFSET(0x15B83310)

inline static constexpr unsigned int KNJFIHLNOPL_TypeDefinitionIndex = 70049;

class KNJFIHLNOPL : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigCharacterAimMode** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigCharacterAimMode**)Il2CppClass::FromTypeDefinitionIndex(KNJFIHLNOPL_TypeDefinitionIndex)->GetStaticField(0x34C50);
	}
	static ::System::Boolean* StaticGet_AKFGNBNDIOF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KNJFIHLNOPL_TypeDefinitionIndex)->GetStaticField(0xB5D0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNJFIHLNOPL__CTOR_OFFSET))(this);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + KNJFIHLNOPL_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::CharacterAimModeConstant* BJHELMDADCF()
	{
		return ((::MoleMole::Config::CharacterAimModeConstant*(*)())((::PBYTE)hIl2Cpp + KNJFIHLNOPL_BJHELMDADCF_OFFSET))();
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNJFIHLNOPL_GNGJDGBAFNG_OFFSET))();
	}

	static ::System::Void IAMCNAPKOPA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNJFIHLNOPL_IAMCNAPKOPA_OFFSET))();
	}

	static ::MoleMole::Config::CharacterAimModeConfig* IDKBAMGJFAL(::System::String* NPEBDKCKMOI)
	{
		return ((::MoleMole::Config::CharacterAimModeConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + KNJFIHLNOPL_IDKBAMGJFAL_OFFSET))(NPEBDKCKMOI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + KNJFIHLNOPL_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
