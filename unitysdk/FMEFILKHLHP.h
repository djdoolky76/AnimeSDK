#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ItemDropEffectSetting; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FMEFILKHLHP_BAMAHHODPHE_OFFSET UNITYSDK_OFFSET(0x17BBB510)
#define FMEFILKHLHP_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17BBB130)
#define FMEFILKHLHP_CMEAJPKEEHL_OFFSET UNITYSDK_OFFSET(0x17BBB330)
#define FMEFILKHLHP_LDMEOPLFOAK_OFFSET UNITYSDK_OFFSET(0x17BBB970)
#define FMEFILKHLHP_MDPFABFBHPC_OFFSET UNITYSDK_OFFSET(0x17BBB790)
#define FMEFILKHLHP_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17BBB040)

inline static constexpr unsigned int FMEFILKHLHP_TypeDefinitionIndex = 73188;

class FMEFILKHLHP : public ::System::Object
{
public:
	static ::MoleMole::Config::ItemDropEffectSetting** StaticGet_EJGGNDKOCIA()
	{
		return (::MoleMole::Config::ItemDropEffectSetting**)Il2CppClass::FromTypeDefinitionIndex(FMEFILKHLHP_TypeDefinitionIndex)->GetStaticField(0x3A6A0);
	}
	static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_ABCANNDHFOJ()
	{
		return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FMEFILKHLHP_TypeDefinitionIndex)->GetStaticField(0x3A6A8);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ItemDropEffectSetting*>** StaticGet_OEJMCOLMDGL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ItemDropEffectSetting*>**)Il2CppClass::FromTypeDefinitionIndex(FMEFILKHLHP_TypeDefinitionIndex)->GetStaticField(0x3A6B0);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FMEFILKHLHP_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ItemDropEffectSetting* CMEAJPKEEHL()
	{
		return ((::MoleMole::Config::ItemDropEffectSetting*(*)())((::PBYTE)hIl2Cpp + FMEFILKHLHP_CMEAJPKEEHL_OFFSET))();
	}

	static ::MoleMole::Config::ItemDropEffectSetting* BAMAHHODPHE(::System::String* NEMKIJAJPDC)
	{
		return ((::MoleMole::Config::ItemDropEffectSetting*(*)(::System::String*))((::PBYTE)hIl2Cpp + FMEFILKHLHP_BAMAHHODPHE_OFFSET))(NEMKIJAJPDC);
	}

	static ::System::Collections::Generic::List_1<::System::Int32>* LDMEOPLFOAK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)())((::PBYTE)hIl2Cpp + FMEFILKHLHP_LDMEOPLFOAK_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ItemDropEffectSetting*>* MDPFABFBHPC()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ItemDropEffectSetting*>*(*)())((::PBYTE)hIl2Cpp + FMEFILKHLHP_MDPFABFBHPC_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FMEFILKHLHP_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
