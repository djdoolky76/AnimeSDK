#pragma once
#include "unitysdk/unitysdk.h"

class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace MoleMole { class UICreateRoleNameDialogPopWindowController; }
namespace System { class String; }

#define ADHCPFGAOBD_DDNPLMLBFEP_OFFSET UNITYSDK_OFFSET(0x13A68EE0)
#define ADHCPFGAOBD_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x13A69380)
#define ADHCPFGAOBD_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x13A68E60)
#define ADHCPFGAOBD_IHOJOPLBMJI_OFFSET UNITYSDK_OFFSET(0x13A691A0)
#define ADHCPFGAOBD_LLFFDFDGMGF_OFFSET UNITYSDK_OFFSET(0x13A69100)
#define ADHCPFGAOBD__CTOR_OFFSET UNITYSDK_OFFSET(0x13A68E50)

inline static constexpr unsigned int ADHCPFGAOBD_TypeDefinitionIndex = 44629;

class ADHCPFGAOBD
{
public:
	::MoleMole::UICreateRoleNameDialogPopWindowController* IMAOBPOBLCJ; // 0x30

	::System::Void _ctor(::KOGFHPBHJLL* BJLGLICNOEO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + ADHCPFGAOBD__CTOR_OFFSET))(this, BJLGLICNOEO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + ADHCPFGAOBD_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DDNPLMLBFEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHCPFGAOBD_DDNPLMLBFEP_OFFSET))(this);
	}

	::System::Void LLFFDFDGMGF(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ADHCPFGAOBD_LLFFDFDGMGF_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Void IHOJOPLBMJI(::System::String* DNDEDPBHDOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ADHCPFGAOBD_IHOJOPLBMJI_OFFSET))(this, DNDEDPBHDOD);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + ADHCPFGAOBD_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
