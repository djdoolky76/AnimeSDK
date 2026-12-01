#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIPlayerAccessoryPageControllerContext; }

#define NGHEILFBPCH_EGDPMOACIME_CELKDDCLDIF_OFFSET UNITYSDK_OFFSET(0x13554430)
#define NGHEILFBPCH_EGDPMOACIME__CTOR_OFFSET UNITYSDK_OFFSET(0x13554420)

inline static constexpr unsigned int NGHEILFBPCH_EGDPMOACIME_TypeDefinitionIndex = 47785;

class NGHEILFBPCH_EGDPMOACIME : public ::System::Object
{
public:
	::MoleMole::UIPlayerAccessoryPageControllerContext* IPLFPALKGGO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_EGDPMOACIME__CTOR_OFFSET))(this);
	}

	::System::Void CELKDDCLDIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_EGDPMOACIME_CELKDDCLDIF_OFFSET))(this);
	}
};
