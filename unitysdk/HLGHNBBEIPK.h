#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHGIEGMOPHL.h"

class FLIAIFKGEGI;
class MDBEEJMAGHM;
namespace MoleMole::Config { class ConfigHollowChessboard; }

#define HLGHNBBEIPK_DPJOCMGMDKB_OFFSET UNITYSDK_OFFSET(0xD004B80)
#define HLGHNBBEIPK_JKNEKNHHBGH_OFFSET UNITYSDK_OFFSET(0xD004CA0)
#define HLGHNBBEIPK_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0xD004B20)
#define HLGHNBBEIPK__CCTOR_OFFSET UNITYSDK_OFFSET(0xD004CB0)
#define HLGHNBBEIPK__CTOR_OFFSET UNITYSDK_OFFSET(0xD004B10)

inline static constexpr unsigned int HLGHNBBEIPK_TypeDefinitionIndex = 94347;

class HLGHNBBEIPK : public ::BHGIEGMOPHL
{
public:
	static ::System::Single* StaticGet_OJEAFACBPBB()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(HLGHNBBEIPK_TypeDefinitionIndex)->GetStaticField(0xED40);
	}
	static ::System::Single* StaticGet_KCIMDFPOKJC()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(HLGHNBBEIPK_TypeDefinitionIndex)->GetStaticField(0xED44);
	}
	::MDBEEJMAGHM* FPEIJNCKPOG; // 0x10
	::MoleMole::Config::ConfigHollowChessboard* LJPJINFNOOF; // 0x18
	::FLIAIFKGEGI* BMLMBMKLCKJ; // 0x20
	::System::Boolean CFHLEFGILLH; // 0x28

	::System::Void _ctor(::FLIAIFKGEGI* GBPGCMJNHGC, ::MoleMole::Config::ConfigHollowChessboard* HBJOMBHDEDL, ::MDBEEJMAGHM* LPCGOFLANME)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*, ::MoleMole::Config::ConfigHollowChessboard*, ::MDBEEJMAGHM*))((::PBYTE)hIl2Cpp + HLGHNBBEIPK__CTOR_OFFSET))(this, GBPGCMJNHGC, HBJOMBHDEDL, LPCGOFLANME);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HLGHNBBEIPK__CCTOR_OFFSET))();
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HLGHNBBEIPK_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean JKNEKNHHBGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGHNBBEIPK_JKNEKNHHBGH_OFFSET))(this);
	}

	::System::Void DPJOCMGMDKB(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HLGHNBBEIPK_DPJOCMGMDKB_OFFSET))(this, JIFKLPMPILA);
	}
};
