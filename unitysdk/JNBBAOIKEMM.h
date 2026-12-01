#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

namespace MoleMole { class UIBaseController; }
namespace System { class String; }

#define JNBBAOIKEMM_HGFKBHHNKIE_OFFSET UNITYSDK_OFFSET(0x1788F250)
#define JNBBAOIKEMM_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x1788EF20)
#define JNBBAOIKEMM_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x1788F6B0)
#define JNBBAOIKEMM_KOMJAEOKMKL_OFFSET UNITYSDK_OFFSET(0x1788F3B0)
#define JNBBAOIKEMM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1788ECA0)
#define JNBBAOIKEMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1788F670)

inline static constexpr unsigned int JNBBAOIKEMM_TypeDefinitionIndex = 39607;

class JNBBAOIKEMM : public ::PPIELFNCOMP
{
public:
	::System::String* BEOGIOKDMNL; // 0x38
	::System::String* IHINKHPIJAG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBBAOIKEMM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBBAOIKEMM_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBBAOIKEMM_INFPHDFDNAK_OFFSET))(this);
	}

	static ::System::String* HGFKBHHNKIE(::MoleMole::UIBaseController* KALKEPJLGIN)
	{
		return ((::System::String*(*)(::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + JNBBAOIKEMM_HGFKBHHNKIE_OFFSET))(KALKEPJLGIN);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBBAOIKEMM_IPCIDKJCGND_OFFSET))(this);
	}

	::System::Boolean KOMJAEOKMKL(::MoleMole::UIBaseController* BIHIFKOIDGN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + JNBBAOIKEMM_KOMJAEOKMKL_OFFSET))(this, BIHIFKOIDGN);
	}
};
