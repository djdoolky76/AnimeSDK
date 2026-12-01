#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }

#define BDJBOJLFNJA_MJFEKCICAFE_OCIBHNHDPIA_OFFSET UNITYSDK_OFFSET(0x16A50120)
#define BDJBOJLFNJA_MJFEKCICAFE__CTOR_OFFSET UNITYSDK_OFFSET(0x16A50110)

inline static constexpr unsigned int BDJBOJLFNJA_MJFEKCICAFE_TypeDefinitionIndex = 88909;

class BDJBOJLFNJA_MJFEKCICAFE : public ::System::Object
{
public:
	::System::Int32 POHNJGLLFEO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDJBOJLFNJA_MJFEKCICAFE__CTOR_OFFSET))(this);
	}

	::MoleMole::UIWindowController* OCIBHNHDPIA()
	{
		return ((::MoleMole::UIWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDJBOJLFNJA_MJFEKCICAFE_OCIBHNHDPIA_OFFSET))(this);
	}
};
