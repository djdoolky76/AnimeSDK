#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UITransitionPanelPopWindowController; }
namespace System { class Action; }

#define NGHEILFBPCH_JCEPIBMIHFK_CKLGHEPIGBF_OFFSET UNITYSDK_OFFSET(0x12A1E900)
#define NGHEILFBPCH_JCEPIBMIHFK_JBIAEEOKNHP_OFFSET UNITYSDK_OFFSET(0x12A1E920)
#define NGHEILFBPCH_JCEPIBMIHFK__CTOR_OFFSET UNITYSDK_OFFSET(0x12A1E8F0)

inline static constexpr unsigned int NGHEILFBPCH_JCEPIBMIHFK_TypeDefinitionIndex = 47712;

class NGHEILFBPCH_JCEPIBMIHFK : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::MoleMole::UITransitionPanelPopWindowController* CFHAOBAJJKN; // 0x18
	::System::UInt32 NAOOJMBJMCH; // 0x20
	::System::Int32 OAPOEPIFEML; // 0x24
	::System::Boolean NFCKEDKBDIE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JCEPIBMIHFK__CTOR_OFFSET))(this);
	}

	::System::Void CKLGHEPIGBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JCEPIBMIHFK_CKLGHEPIGBF_OFFSET))(this);
	}

	::System::Void JBIAEEOKNHP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JCEPIBMIHFK_JBIAEEOKNHP_OFFSET))(this);
	}
};
