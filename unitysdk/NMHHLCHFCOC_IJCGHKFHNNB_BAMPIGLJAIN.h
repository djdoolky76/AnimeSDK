#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }

#define NMHHLCHFCOC_IJCGHKFHNNB_BAMPIGLJAIN_LBKMBDLFHKE_OFFSET UNITYSDK_OFFSET(0x21121140)
#define NMHHLCHFCOC_IJCGHKFHNNB_BAMPIGLJAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x21121130)

inline static constexpr unsigned int NMHHLCHFCOC_IJCGHKFHNNB_BAMPIGLJAIN_TypeDefinitionIndex = 100649;

class NMHHLCHFCOC_IJCGHKFHNNB_BAMPIGLJAIN : public ::System::Object
{
public:
	::UnityEngine::Transform* CLKJECBGFLL; // 0x10
	::UnityEngine::Transform* HFPALBLPPOO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHHLCHFCOC_IJCGHKFHNNB_BAMPIGLJAIN__CTOR_OFFSET))(this);
	}

	::System::Void LBKMBDLFHKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHHLCHFCOC_IJCGHKFHNNB_BAMPIGLJAIN_LBKMBDLFHKE_OFFSET))(this);
	}
};
