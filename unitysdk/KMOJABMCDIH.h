#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigNpcPrototype; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KMOJABMCDIH_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x180AFF10)
#define KMOJABMCDIH_LOAEFEHFCCC_OFFSET UNITYSDK_OFFSET(0x180B0230)
#define KMOJABMCDIH_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x180B0140)
#define KMOJABMCDIH_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x180AFD30)

inline static constexpr unsigned int KMOJABMCDIH_TypeDefinitionIndex = 95742;

class KMOJABMCDIH : public ::System::Object
{
public:
	static ::MoleMole::ConfigNpcPrototype** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::ConfigNpcPrototype**)Il2CppClass::FromTypeDefinitionIndex(KMOJABMCDIH_TypeDefinitionIndex)->GetStaticField(0x51F10);
	}

	static ::MoleMole::ConfigNpcPrototype* OLCNOHFOOAE()
	{
		return ((::MoleMole::ConfigNpcPrototype*(*)())((::PBYTE)hIl2Cpp + KMOJABMCDIH_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + KMOJABMCDIH_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + KMOJABMCDIH_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void LOAEFEHFCCC(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Int32 GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Int32))((::PBYTE)hIl2Cpp + KMOJABMCDIH_LOAEFEHFCCC_OFFSET))(GKLLGGAELNG, GJAIDBBKNBF);
	}
};
