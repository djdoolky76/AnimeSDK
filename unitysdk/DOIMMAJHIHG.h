#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigMaterialKeywordCondition; }
namespace MoleMole::Config { class ConfigMaterialKeywordConditions; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define DOIMMAJHIHG_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x16D2A540)
#define DOIMMAJHIHG_EDJCAFEPLBD_OFFSET UNITYSDK_OFFSET(0x16D2A8E0)
#define DOIMMAJHIHG_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x16D2AD50)

inline static constexpr unsigned int DOIMMAJHIHG_TypeDefinitionIndex = 77538;

class DOIMMAJHIHG : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigMaterialKeywordCondition*>*>** StaticGet_GHOHGPKIMJF()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigMaterialKeywordCondition*>*>**)Il2CppClass::FromTypeDefinitionIndex(DOIMMAJHIHG_TypeDefinitionIndex)->GetStaticField(0x51AE0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>** StaticGet_HKCJJCAJIHB()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(DOIMMAJHIHG_TypeDefinitionIndex)->GetStaticField(0x51AE8);
	}
	static ::MoleMole::Config::ConfigMaterialKeywordConditions** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigMaterialKeywordConditions**)Il2CppClass::FromTypeDefinitionIndex(DOIMMAJHIHG_TypeDefinitionIndex)->GetStaticField(0x51AF0);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DOIMMAJHIHG_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void EDJCAFEPLBD(::UnityEngine::Material* HCAFNNCCBEP, ::System::String* ILGCCLCKLBP)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::System::String*))((::PBYTE)hIl2Cpp + DOIMMAJHIHG_EDJCAFEPLBD_OFFSET))(HCAFNNCCBEP, ILGCCLCKLBP);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DOIMMAJHIHG_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
