#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PICHEPOFGAJ;
namespace MoleMole { class MonoGamepadBaseList; }
namespace MoleMole { class UIBranchingStoriesFettersWidgetController_Context; }
namespace MoleMole { class UIWindowController; }

#define PICHEPOFGAJ_FIBBOJEIHGF_BALHNOMEACO_OFFSET UNITYSDK_OFFSET(0x1C1A0D70)
#define PICHEPOFGAJ_FIBBOJEIHGF_BHPKOBDPFDO_OFFSET UNITYSDK_OFFSET(0x1C1A1130)
#define PICHEPOFGAJ_FIBBOJEIHGF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1C1A0710)
#define PICHEPOFGAJ_FIBBOJEIHGF_GDCGKBPJGMM_OFFSET UNITYSDK_OFFSET(0x1C1A0EA0)
#define PICHEPOFGAJ_FIBBOJEIHGF_OOMJNADKBCB_OFFSET UNITYSDK_OFFSET(0x1C1A1BE0)
#define PICHEPOFGAJ_FIBBOJEIHGF_PJLLLJOMFGD_OFFSET UNITYSDK_OFFSET(0x1C1A08F0)
#define PICHEPOFGAJ_FIBBOJEIHGF_PPIMDGFHEIB_OFFSET UNITYSDK_OFFSET(0x1C1A1B90)
#define PICHEPOFGAJ_FIBBOJEIHGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1A0580)

inline static constexpr unsigned int PICHEPOFGAJ_FIBBOJEIHGF_TypeDefinitionIndex = 82579;

class PICHEPOFGAJ_FIBBOJEIHGF : public ::System::Object
{
public:
	::Il2CppArray<::MoleMole::MonoGamepadBaseList*>* ACBDHHPBCAG; // 0x10
	::MoleMole::UIWindowController* PEJHMAJJIIL; // 0x18
	::PICHEPOFGAJ* EFNINCMKMIM; // 0x20

	::System::Void _ctor(::PICHEPOFGAJ* HFPALBLPPOO, ::MoleMole::UIWindowController* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::PICHEPOFGAJ*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + PICHEPOFGAJ_FIBBOJEIHGF__CTOR_OFFSET))(this, HFPALBLPPOO, FJMKJNLDGLJ);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PICHEPOFGAJ_FIBBOJEIHGF_DISPOSE_OFFSET))(this);
	}

	::System::Void BALHNOMEACO(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PICHEPOFGAJ_FIBBOJEIHGF_BALHNOMEACO_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void BHPKOBDPFDO(::MoleMole::UIBranchingStoriesFettersWidgetController_Context* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBranchingStoriesFettersWidgetController_Context*))((::PBYTE)hIl2Cpp + PICHEPOFGAJ_FIBBOJEIHGF_BHPKOBDPFDO_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void PJLLLJOMFGD(::System::Boolean EOPKOLKJFNJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PICHEPOFGAJ_FIBBOJEIHGF_PJLLLJOMFGD_OFFSET))(this, EOPKOLKJFNJ);
	}

	::System::Void PPIMDGFHEIB(::System::Boolean OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PICHEPOFGAJ_FIBBOJEIHGF_PPIMDGFHEIB_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void OOMJNADKBCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PICHEPOFGAJ_FIBBOJEIHGF_OOMJNADKBCB_OFFSET))(this);
	}

	::MoleMole::UIBranchingStoriesFettersWidgetController_Context* GDCGKBPJGMM()
	{
		return ((::MoleMole::UIBranchingStoriesFettersWidgetController_Context*(*)(::PVOID))((::PBYTE)hIl2Cpp + PICHEPOFGAJ_FIBBOJEIHGF_GDCGKBPJGMM_OFFSET))(this);
	}
};
