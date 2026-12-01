#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

#define BGFGEKDOFLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1818E4F0)

inline static constexpr unsigned int BGFGEKDOFLP_TypeDefinitionIndex = 78928;

class BGFGEKDOFLP : public ::System::EventArgs
{
public:
	::System::Int32 GNLNAODNACA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFGEKDOFLP__CTOR_OFFSET))(this);
	}
};
