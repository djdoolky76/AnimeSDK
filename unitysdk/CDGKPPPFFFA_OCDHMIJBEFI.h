#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;
class OFIKNGFFHBL;
namespace MoleMole { class UIZenkovItemInfoWidgetController_Context; }
namespace MoleMole { class UIZenkovPreparePageController_Context; }
namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define CDGKPPPFFFA_OCDHMIJBEFI_DMLBEHHCBKM_OFFSET UNITYSDK_OFFSET(0x15AAD620)
#define CDGKPPPFFFA_OCDHMIJBEFI_PNKDBGOFDNM_OFFSET UNITYSDK_OFFSET(0x15AAD320)
#define CDGKPPPFFFA_OCDHMIJBEFI__CTOR_OFFSET UNITYSDK_OFFSET(0x15AAD310)

inline static constexpr unsigned int CDGKPPPFFFA_OCDHMIJBEFI_TypeDefinitionIndex = 49042;

class CDGKPPPFFFA_OCDHMIJBEFI : public ::System::Object
{
public:
	::MoleMole::UIZenkovPreparePageController_Context* GNKEEAJCFDO; // 0x10
	::MoleMole::UIZenkovItemInfoWidgetController_Context* JFOCNGJBBPF; // 0x18
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x20
	::System::Int32 OCALJOFKOIG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OCDHMIJBEFI__CTOR_OFFSET))(this);
	}

	::System::Void PNKDBGOFDNM(::System::Action* EEGJLNBJNBI, ::System::Func_1<::System::Boolean>* PIGEIGLGLOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OCDHMIJBEFI_PNKDBGOFDNM_OFFSET))(this, EEGJLNBJNBI, PIGEIGLGLOC);
	}

	::System::Boolean DMLBEHHCBKM(::OFIKNGFFHBL* KNIJMGMHKNA, ::OFIKNGFFHBL* IPLANDHKOLH, ::System::Action* LACNGPIHBON)
	{
		return ((::System::Boolean(*)(::PVOID, ::OFIKNGFFHBL*, ::OFIKNGFFHBL*, ::System::Action*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OCDHMIJBEFI_DMLBEHHCBKM_OFFSET))(this, KNIJMGMHKNA, IPLANDHKOLH, LACNGPIHBON);
	}
};
