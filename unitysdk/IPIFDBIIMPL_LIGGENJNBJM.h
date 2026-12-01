#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IPIFDBIIMPL_PPAFHPKEHOH;
namespace MoleMole { class UIGeneralTipsPopWindowController; }
namespace System { class Action; }

#define IPIFDBIIMPL_LIGGENJNBJM_AKKJLMEMCPH_OFFSET UNITYSDK_OFFSET(0x18EEB490)
#define IPIFDBIIMPL_LIGGENJNBJM_HHIJNMJFFOG_OFFSET UNITYSDK_OFFSET(0x18EEB510)
#define IPIFDBIIMPL_LIGGENJNBJM_PFMEMCJBFBC_OFFSET UNITYSDK_OFFSET(0x18EEB5B0)
#define IPIFDBIIMPL_LIGGENJNBJM__CTOR_OFFSET UNITYSDK_OFFSET(0x18EEB480)

inline static constexpr unsigned int IPIFDBIIMPL_LIGGENJNBJM_TypeDefinitionIndex = 96153;

class IPIFDBIIMPL_LIGGENJNBJM : public ::System::Object
{
public:
	::System::Action* KMECDLDDEBF; // 0x10
	::IPIFDBIIMPL_PPAFHPKEHOH* JOKIHLJDNPP; // 0x18
	::MoleMole::UIGeneralTipsPopWindowController* HODDECMHLMN; // 0x20
	::System::Int32 GAINBFMOGPD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIFDBIIMPL_LIGGENJNBJM__CTOR_OFFSET))(this);
	}

	::System::Void AKKJLMEMCPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIFDBIIMPL_LIGGENJNBJM_AKKJLMEMCPH_OFFSET))(this);
	}

	::System::Void HHIJNMJFFOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIFDBIIMPL_LIGGENJNBJM_HHIJNMJFFOG_OFFSET))(this);
	}

	::System::Void PFMEMCJBFBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIFDBIIMPL_LIGGENJNBJM_PFMEMCJBFBC_OFFSET))(this);
	}
};
