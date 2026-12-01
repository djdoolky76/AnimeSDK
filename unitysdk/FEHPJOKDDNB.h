#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigDynamicObjectRegistry; }
namespace MoleMole::Config { class DynamicObjectEntry; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FEHPJOKDDNB_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17B73300)
#define FEHPJOKDDNB_FKJNPFIDLFM_OFFSET UNITYSDK_OFFSET(0x17B72E80)
#define FEHPJOKDDNB_NEENCIMMAEO_OFFSET UNITYSDK_OFFSET(0x17B72C00)
#define FEHPJOKDDNB_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17B73210)
#define FEHPJOKDDNB__CCTOR_OFFSET UNITYSDK_OFFSET(0x17B72BF0)

inline static constexpr unsigned int FEHPJOKDDNB_TypeDefinitionIndex = 69783;

class FEHPJOKDDNB : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::DynamicObjectEntry*>** StaticGet_EAGJBKHELMO()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::DynamicObjectEntry*>**)Il2CppClass::FromTypeDefinitionIndex(FEHPJOKDDNB_TypeDefinitionIndex)->GetStaticField(0x4AB10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEHPJOKDDNB__CCTOR_OFFSET))();
	}

	static ::MoleMole::Config::DynamicObjectEntry* NEENCIMMAEO(::System::String* OKPINPMLBMG)
	{
		return ((::MoleMole::Config::DynamicObjectEntry*(*)(::System::String*))((::PBYTE)hIl2Cpp + FEHPJOKDDNB_NEENCIMMAEO_OFFSET))(OKPINPMLBMG);
	}

	static ::System::Void FKJNPFIDLFM(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigDynamicObjectRegistry*>* MKADOJPONHO)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigDynamicObjectRegistry*>*))((::PBYTE)hIl2Cpp + FEHPJOKDDNB_FKJNPFIDLFM_OFFSET))(MKADOJPONHO);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FEHPJOKDDNB_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FEHPJOKDDNB_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
