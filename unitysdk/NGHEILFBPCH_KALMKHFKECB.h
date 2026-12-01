#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIPlayerAccessoryPageControllerContext; }

#define NGHEILFBPCH_KALMKHFKECB_MDPMALHLHJH_OFFSET UNITYSDK_OFFSET(0x152134A0)
#define NGHEILFBPCH_KALMKHFKECB__CTOR_OFFSET UNITYSDK_OFFSET(0x15213490)

inline static constexpr unsigned int NGHEILFBPCH_KALMKHFKECB_TypeDefinitionIndex = 47795;

class NGHEILFBPCH_KALMKHFKECB : public ::System::Object
{
public:
	::MoleMole::UIPlayerAccessoryPageControllerContext* IPLFPALKGGO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_KALMKHFKECB__CTOR_OFFSET))(this);
	}

	::System::Void MDPMALHLHJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_KALMKHFKECB_MDPMALHLHJH_OFFSET))(this);
	}
};
