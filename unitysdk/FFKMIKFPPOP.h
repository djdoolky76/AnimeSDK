#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDHGONHIKBM.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

namespace MoleMole { class UIGeneralBtn03WidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FFKMIKFPPOP_CFEEHOMAGJF_OFFSET UNITYSDK_OFFSET(0x1348F9A0)
#define FFKMIKFPPOP_IHOFCDGNOFI_OFFSET UNITYSDK_OFFSET(0x134904E0)
#define FFKMIKFPPOP_ILAKFFFGLIM_OFFSET UNITYSDK_OFFSET(0x1348F720)
#define FFKMIKFPPOP_KDNLBNEDKEC_OFFSET UNITYSDK_OFFSET(0x134905B0)
#define FFKMIKFPPOP_KGNIGHCOBIC_OFFSET UNITYSDK_OFFSET(0x1348FC30)
#define FFKMIKFPPOP_KJKBEKJHHON_OFFSET UNITYSDK_OFFSET(0x13490120)
#define FFKMIKFPPOP_OCCLGPGGIAO_OFFSET UNITYSDK_OFFSET(0x13490450)
#define FFKMIKFPPOP_PPHPFGEBHAG_OFFSET UNITYSDK_OFFSET(0x1348FB60)
#define FFKMIKFPPOP__CTOR_OFFSET UNITYSDK_OFFSET(0x13490110)

inline static constexpr unsigned int FFKMIKFPPOP_TypeDefinitionIndex = 96142;

class FFKMIKFPPOP : public ::EDHGONHIKBM
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* LMLMKGFEOLL; // 0x20
	::MoleMole::UIGeneralBtn03WidgetController* LEGBPINIOFP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKMIKFPPOP__CTOR_OFFSET))(this);
	}

	::System::Void ILAKFFFGLIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKMIKFPPOP_ILAKFFFGLIM_OFFSET))(this);
	}

	::System::Boolean PPHPFGEBHAG(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + FFKMIKFPPOP_PPHPFGEBHAG_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void CFEEHOMAGJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKMIKFPPOP_CFEEHOMAGJF_OFFSET))(this);
	}

	::System::Void KGNIGHCOBIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKMIKFPPOP_KGNIGHCOBIC_OFFSET))(this);
	}

	::System::Void OCCLGPGGIAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKMIKFPPOP_OCCLGPGGIAO_OFFSET))(this);
	}

	::System::Void KJKBEKJHHON(::System::Int32 NPDDNHMFBOH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFKMIKFPPOP_KJKBEKJHHON_OFFSET))(this, NPDDNHMFBOH);
	}

	::System::Void IHOFCDGNOFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKMIKFPPOP_IHOFCDGNOFI_OFFSET))(this);
	}

	::System::Boolean KDNLBNEDKEC(::MoleMole::InputActionEvent JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + FFKMIKFPPOP_KDNLBNEDKEC_OFFSET))(this, JHCNJMPAMGC);
	}
};
