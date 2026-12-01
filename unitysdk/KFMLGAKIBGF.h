#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOFGCNAFLKH.h"

#define KFMLGAKIBGF__CTOR_OFFSET UNITYSDK_OFFSET(0x10BAA010)

inline static constexpr unsigned int KFMLGAKIBGF_TypeDefinitionIndex = 74647;

class KFMLGAKIBGF : public ::KOFGCNAFLKH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMLGAKIBGF__CTOR_OFFSET))(this);
	}
};
