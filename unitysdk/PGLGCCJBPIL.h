#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/MaterialPropertyType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigMaterialPropertyExclusivity; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PGLGCCJBPIL_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x1539B600)
#define PGLGCCJBPIL_BAGAEFHCNAC_OFFSET UNITYSDK_OFFSET(0x1539AAD0)
#define PGLGCCJBPIL_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1539B660)
#define PGLGCCJBPIL_CJDOKCCOPNH_OFFSET UNITYSDK_OFFSET(0x1539AEB0)
#define PGLGCCJBPIL_DNHFHPEPJBA_OFFSET UNITYSDK_OFFSET(0x1539BB60)
#define PGLGCCJBPIL_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1539BA50)
#define PGLGCCJBPIL_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1539A8D0)
#define PGLGCCJBPIL_POOPCDNCCEB_OFFSET UNITYSDK_OFFSET(0x1539B820)
#define PGLGCCJBPIL_PPAMEOBACNH_OFFSET UNITYSDK_OFFSET(0x1539A1F0)
#define PGLGCCJBPIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1539A120)

inline static constexpr unsigned int PGLGCCJBPIL_TypeDefinitionIndex = 66450;

class PGLGCCJBPIL : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::MoleMole::Config::MaterialPropertyType>** StaticGet_KKDJOKLLKIN()
	{
		return (::System::Collections::Generic::HashSet_1<::MoleMole::Config::MaterialPropertyType>**)Il2CppClass::FromTypeDefinitionIndex(PGLGCCJBPIL_TypeDefinitionIndex)->GetStaticField(0x39310);
	}
	static ::MoleMole::Config::ConfigMaterialPropertyExclusivity** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigMaterialPropertyExclusivity**)Il2CppClass::FromTypeDefinitionIndex(PGLGCCJBPIL_TypeDefinitionIndex)->GetStaticField(0x39318);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PGLGCCJBPIL__CCTOR_OFFSET))();
	}

	static ::System::Void PPAMEOBACNH(::MoleMole::Config::MaterialPropertyType AFPJKNODCFB, ::System::Collections::Generic::HashSet_1<::MoleMole::Config::MaterialPropertyType>* FPNKFMLBBOA)
	{
		return ((::System::Void(*)(::MoleMole::Config::MaterialPropertyType, ::System::Collections::Generic::HashSet_1<::MoleMole::Config::MaterialPropertyType>*))((::PBYTE)hIl2Cpp + PGLGCCJBPIL_PPAMEOBACNH_OFFSET))(AFPJKNODCFB, FPNKFMLBBOA);
	}

	static ::System::Void BAGAEFHCNAC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PGLGCCJBPIL_BAGAEFHCNAC_OFFSET))();
	}

	static ::System::Void CJDOKCCOPNH(::MoleMole::Config::MaterialPropertyType AFPJKNODCFB, ::System::Collections::Generic::HashSet_1<::MoleMole::Config::MaterialPropertyType>* FPNKFMLBBOA, ::System::Int32 NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::MoleMole::Config::MaterialPropertyType, ::System::Collections::Generic::HashSet_1<::MoleMole::Config::MaterialPropertyType>*, ::System::Int32))((::PBYTE)hIl2Cpp + PGLGCCJBPIL_CJDOKCCOPNH_OFFSET))(AFPJKNODCFB, FPNKFMLBBOA, NKEKHKDPNKD);
	}

	static ::System::Void AFECBANDAIL(::MoleMole::Config::ConfigMaterialPropertyExclusivity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigMaterialPropertyExclusivity*))((::PBYTE)hIl2Cpp + PGLGCCJBPIL_AFECBANDAIL_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PGLGCCJBPIL_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean POOPCDNCCEB(::MoleMole::Config::MaterialPropertyType AFPJKNODCFB)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::MaterialPropertyType))((::PBYTE)hIl2Cpp + PGLGCCJBPIL_POOPCDNCCEB_OFFSET))(AFPJKNODCFB);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + PGLGCCJBPIL_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigMaterialPropertyExclusivity* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigMaterialPropertyExclusivity*(*)())((::PBYTE)hIl2Cpp + PGLGCCJBPIL_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Boolean DNHFHPEPJBA(::MoleMole::Config::MaterialPropertyType GGJDFIGLJNG, ::MoleMole::Config::MaterialPropertyType KFNDPNJLOIB)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::MaterialPropertyType, ::MoleMole::Config::MaterialPropertyType))((::PBYTE)hIl2Cpp + PGLGCCJBPIL_DNHFHPEPJBA_OFFSET))(GGJDFIGLJNG, KFNDPNJLOIB);
	}
};
