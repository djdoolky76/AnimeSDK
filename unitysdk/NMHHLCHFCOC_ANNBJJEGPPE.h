#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define NMHHLCHFCOC_ANNBJJEGPPE_AFPINMEFDPP_OFFSET UNITYSDK_OFFSET(0x21799300)
#define NMHHLCHFCOC_ANNBJJEGPPE__CTOR_OFFSET UNITYSDK_OFFSET(0x217992F0)

inline static constexpr unsigned int NMHHLCHFCOC_ANNBJJEGPPE_TypeDefinitionIndex = 100642;

class NMHHLCHFCOC_ANNBJJEGPPE : public ::System::Object
{
public:
	::UnityEngine::GameObject* CCPFNEJPEPE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHHLCHFCOC_ANNBJJEGPPE__CTOR_OFFSET))(this);
	}

	::System::Void AFPINMEFDPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHHLCHFCOC_ANNBJJEGPPE_AFPINMEFDPP_OFFSET))(this);
	}
};
