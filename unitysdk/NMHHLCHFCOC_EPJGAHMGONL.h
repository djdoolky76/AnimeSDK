#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define NMHHLCHFCOC_EPJGAHMGONL__CTOR_OFFSET UNITYSDK_OFFSET(0x217E1680)

inline static constexpr unsigned int NMHHLCHFCOC_EPJGAHMGONL_TypeDefinitionIndex = 100643;

class NMHHLCHFCOC_EPJGAHMGONL : public ::System::Object
{
public:
	::UnityEngine::GameObject* FAPKMJFCBGM; // 0x10
	::System::Boolean HFFPCHDALMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHHLCHFCOC_EPJGAHMGONL__CTOR_OFFSET))(this);
	}
};
