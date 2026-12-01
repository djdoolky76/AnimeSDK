#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIGeneralConsoleBaseBtnWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define IMIAHGBGBFB_LEFINBEKOPG_OFFSET UNITYSDK_OFFSET(0x19D25C60)
#define IMIAHGBGBFB_PMJHGBHDAOE_OFFSET UNITYSDK_OFFSET(0x19D25F70)
#define IMIAHGBGBFB_PPOFPJJGMEI_OFFSET UNITYSDK_OFFSET(0x19D25DE0)
#define IMIAHGBGBFB__CTOR_OFFSET UNITYSDK_OFFSET(0x19D25BD0)

inline static constexpr unsigned int IMIAHGBGBFB_TypeDefinitionIndex = 49771;

class IMIAHGBGBFB : public ::System::Object
{
public:
	::UnityEngine::RectTransform* OGBDCBLDCOH; // 0x10
	::MoleMole::UIBaseController* JEPMLPOINLL; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::UIGeneralConsoleBaseBtnWidgetController*>* MCFKPADLINL; // 0x20
	::System::Int32 LJGLALMCABP; // 0x28

	::System::Void _ctor(::MoleMole::UIBaseController* OIGIELJFAAM, ::UnityEngine::RectTransform* CEDHKPOKMKM, ::System::Int32 LJGLALMCABP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::RectTransform*, ::System::Int32))((::PBYTE)hIl2Cpp + IMIAHGBGBFB__CTOR_OFFSET))(this, OIGIELJFAAM, CEDHKPOKMKM, LJGLALMCABP);
	}

	::System::Void LEFINBEKOPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIAHGBGBFB_LEFINBEKOPG_OFFSET))(this);
	}

	::System::Void PPOFPJJGMEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIAHGBGBFB_PPOFPJJGMEI_OFFSET))(this);
	}

	::System::Int32 PMJHGBHDAOE(::MoleMole::UIGeneralConsoleBaseBtnWidgetController* PPBNEEPGELB, ::MoleMole::UIGeneralConsoleBaseBtnWidgetController* JHMEHGMOCDB)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UIGeneralConsoleBaseBtnWidgetController*, ::MoleMole::UIGeneralConsoleBaseBtnWidgetController*))((::PBYTE)hIl2Cpp + IMIAHGBGBFB_PMJHGBHDAOE_OFFSET))(this, PPBNEEPGELB, JHMEHGMOCDB);
	}
};
