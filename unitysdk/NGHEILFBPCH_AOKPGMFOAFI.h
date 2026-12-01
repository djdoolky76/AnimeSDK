#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }

#define NGHEILFBPCH_AOKPGMFOAFI_OKJNIEHOKEK_OFFSET UNITYSDK_OFFSET(0x10D7A820)
#define NGHEILFBPCH_AOKPGMFOAFI__CTOR_OFFSET UNITYSDK_OFFSET(0x10D7A810)

inline static constexpr unsigned int NGHEILFBPCH_AOKPGMFOAFI_TypeDefinitionIndex = 47754;

class NGHEILFBPCH_AOKPGMFOAFI : public ::System::Object
{
public:
	::MoleMole::UIWindowController* JNCLDBGMNMC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_AOKPGMFOAFI__CTOR_OFFSET))(this);
	}

	::System::Void OKJNIEHOKEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_AOKPGMFOAFI_OKJNIEHOKEK_OFFSET))(this);
	}
};
