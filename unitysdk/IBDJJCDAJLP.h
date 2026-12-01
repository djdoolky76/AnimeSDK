#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJMINFDNNIG_ICMDFDHOKML.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace MoleMole { class UIHollowMainPageController; }
namespace MoleMole::Config { class ConfigHollowChessboardObservation; }

#define IBDJJCDAJLP_BIJHNOAMFHB_OFFSET UNITYSDK_OFFSET(0xD01D2F0)
#define IBDJJCDAJLP_BJKFCDBFBGI_OFFSET UNITYSDK_OFFSET(0xD01D2E0)
#define IBDJJCDAJLP_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0xD01D660)
#define IBDJJCDAJLP_HDKELNHFHMD_OFFSET UNITYSDK_OFFSET(0xD01D650)
#define IBDJJCDAJLP_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0xD01CAF0)
#define IBDJJCDAJLP_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0xD01D260)
#define IBDJJCDAJLP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD01D2D0)
#define IBDJJCDAJLP__CTOR_OFFSET UNITYSDK_OFFSET(0xD01CA60)

inline static constexpr unsigned int IBDJJCDAJLP_TypeDefinitionIndex = 77922;

class IBDJJCDAJLP
{
public:
	static ::DJMINFDNNIG_ICMDFDHOKML* StaticGet_PAEJCJNNFGD()
	{
		return (::DJMINFDNNIG_ICMDFDHOKML*)Il2CppClass::FromTypeDefinitionIndex(IBDJJCDAJLP_TypeDefinitionIndex)->GetStaticField(0xED70);
	}
	::MoleMole::UIHollowMainPageController* OGBHLAHPANB; // 0x30

	::System::Void _ctor(::KOGFHPBHJLL* BJLGLICNOEO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + IBDJJCDAJLP__CTOR_OFFSET))(this, BJLGLICNOEO);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IBDJJCDAJLP__CCTOR_OFFSET))();
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + IBDJJCDAJLP_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void BJKFCDBFBGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBDJJCDAJLP_BJKFCDBFBGI_OFFSET))(this);
	}

	::System::Void BIJHNOAMFHB(::MoleMole::HollowChessboard::HollowCell AFDBPBDLLOD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + IBDJJCDAJLP_BIJHNOAMFHB_OFFSET))(this, AFDBPBDLLOD);
	}

	::System::Void HDKELNHFHMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBDJJCDAJLP_HDKELNHFHMD_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + IBDJJCDAJLP_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::MoleMole::Config::ConfigHollowChessboardObservation* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardObservation*(*)())((::PBYTE)hIl2Cpp + IBDJJCDAJLP_OLCNOHFOOAE_OFFSET))();
	}
};
