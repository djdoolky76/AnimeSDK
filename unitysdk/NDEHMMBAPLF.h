#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class FootPrintConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NDEHMMBAPLF_AMGDAOGGACI_OFFSET UNITYSDK_OFFSET(0x14FDE8F0)
#define NDEHMMBAPLF_BCNFLAPLJHL_OFFSET UNITYSDK_OFFSET(0x14FDF1E0)
#define NDEHMMBAPLF_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14FDF5F0)
#define NDEHMMBAPLF_EOMCDAAAGJG_OFFSET UNITYSDK_OFFSET(0x14FDF3C0)
#define NDEHMMBAPLF_KKNDMHKJOHJ_OFFSET UNITYSDK_OFFSET(0x14FDF800)
#define NDEHMMBAPLF_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14FDF9E0)
#define NDEHMMBAPLF_POBJHDFGBDO_OFFSET UNITYSDK_OFFSET(0x14FDEFB0)

inline static constexpr unsigned int NDEHMMBAPLF_TypeDefinitionIndex = 55913;

class NDEHMMBAPLF : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>** StaticGet_CPDKEBIDKJO()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>**)Il2CppClass::FromTypeDefinitionIndex(NDEHMMBAPLF_TypeDefinitionIndex)->GetStaticField(0x4E640);
	}
	static ::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>** StaticGet_HODDNMBJOIO()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>**)Il2CppClass::FromTypeDefinitionIndex(NDEHMMBAPLF_TypeDefinitionIndex)->GetStaticField(0x4E648);
	}

	static ::MoleMole::Config::FootPrintConfig* AMGDAOGGACI(::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>* HMJHJIICPOM, ::System::String* LKNBHILKDBC, ::System::String* CGJCECKNFLC, ::System::String* NPMNLMOODKJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::MoleMole::Config::FootPrintConfig*(*)(::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>*, ::System::String*, ::System::String*, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NDEHMMBAPLF_AMGDAOGGACI_OFFSET))(HMJHJIICPOM, LKNBHILKDBC, CGJCECKNFLC, NPMNLMOODKJ, GKLLGGAELNG);
	}

	static ::MoleMole::Config::FootPrintConfig* POBJHDFGBDO(::System::String* LKNBHILKDBC, ::System::String* CGJCECKNFLC, ::System::String* NPMNLMOODKJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::MoleMole::Config::FootPrintConfig*(*)(::System::String*, ::System::String*, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NDEHMMBAPLF_POBJHDFGBDO_OFFSET))(LKNBHILKDBC, CGJCECKNFLC, NPMNLMOODKJ, GKLLGGAELNG);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>* BCNFLAPLJHL()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>*(*)())((::PBYTE)hIl2Cpp + NDEHMMBAPLF_BCNFLAPLJHL_OFFSET))();
	}

	static ::MoleMole::Config::FootPrintConfig* EOMCDAAAGJG(::System::String* LKNBHILKDBC, ::System::String* CGJCECKNFLC, ::System::String* NPMNLMOODKJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::MoleMole::Config::FootPrintConfig*(*)(::System::String*, ::System::String*, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NDEHMMBAPLF_EOMCDAAAGJG_OFFSET))(LKNBHILKDBC, CGJCECKNFLC, NPMNLMOODKJ, GKLLGGAELNG);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + NDEHMMBAPLF_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>* KKNDMHKJOHJ()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>*(*)())((::PBYTE)hIl2Cpp + NDEHMMBAPLF_KKNDMHKJOHJ_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + NDEHMMBAPLF_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
