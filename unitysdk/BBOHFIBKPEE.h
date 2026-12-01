#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class DCIMDKOGLAG;
class HMFKLNIKKFM;
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIGeneralFilterPopWindowController; }
namespace MoleMole { class UIGeneralToggleWidgetController; }

#define BBOHFIBKPEE_CMLGPGOALDL_OFFSET UNITYSDK_OFFSET(0x151A7250)
#define BBOHFIBKPEE_JJANPEOMELC_OFFSET UNITYSDK_OFFSET(0x151A7520)
#define BBOHFIBKPEE_JNGFFBNGDNO_OFFSET UNITYSDK_OFFSET(0x151A6EC0)
#define BBOHFIBKPEE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x151A6F30)
#define BBOHFIBKPEE_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x151A6E20)
#define BBOHFIBKPEE__CTOR_OFFSET UNITYSDK_OFFSET(0x151A6E70)

inline static constexpr unsigned int BBOHFIBKPEE_TypeDefinitionIndex = 72759;

class BBOHFIBKPEE : public ::DPIOKDHLOJJ
{
public:
	// static const ::System::Int32 OMFOEADNDBE = 0x0; // 0x0
	// static const ::System::String* KPMFMCDLBMB; // 0x0
	::MoleMole::UIGeneralToggleWidgetController* GCCOBHKFKCK; // 0x50
	::MoleMole::UIGeneralFilterPopWindowController* LEHIGGBHABM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOHFIBKPEE__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BBOHFIBKPEE_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::DCIMDKOGLAG* JNGFFBNGDNO()
	{
		return ((::DCIMDKOGLAG*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOHFIBKPEE_JNGFFBNGDNO_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::UIBaseController* HDDKJNLMNAP, ::MoleMole::UIGeneralFilterPopWindowController* JKPKNHPKMOG, ::System::Int32 NKNMMAJDCBC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::MoleMole::UIGeneralFilterPopWindowController*, ::System::Int32))((::PBYTE)hIl2Cpp + BBOHFIBKPEE_KBMCCJFGBFI_OFFSET))(this, HDDKJNLMNAP, JKPKNHPKMOG, NKNMMAJDCBC);
	}

	::System::Void CMLGPGOALDL(::System::Boolean CBFMOMOBKEF, ::System::Int32 NKNMMAJDCBC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + BBOHFIBKPEE_CMLGPGOALDL_OFFSET))(this, CBFMOMOBKEF, NKNMMAJDCBC);
	}

	::System::Void JJANPEOMELC(::System::Int32 NKNMMAJDCBC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BBOHFIBKPEE_JJANPEOMELC_OFFSET))(this, NKNMMAJDCBC);
	}
};
