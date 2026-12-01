#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HHKFPBENOLN;
class OFPADJIADCN;

#define OFPADJIADCN_IKOEFPKFPND_FDPEPKKKCKA_OFFSET UNITYSDK_OFFSET(0x11F87F50)
#define OFPADJIADCN_IKOEFPKFPND__CTOR_OFFSET UNITYSDK_OFFSET(0x11F87F40)

inline static constexpr unsigned int OFPADJIADCN_IKOEFPKFPND_TypeDefinitionIndex = 58327;

class OFPADJIADCN_IKOEFPKFPND : public ::System::Object
{
public:
	::HHKFPBENOLN* GNJCHDIGIFI; // 0x10
	::OFPADJIADCN* FNBOEMNMCMG; // 0x18
	::System::UInt32 GGNAPDPMHJG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPADJIADCN_IKOEFPKFPND__CTOR_OFFSET))(this);
	}

	::System::Void FDPEPKKKCKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPADJIADCN_IKOEFPKFPND_FDPEPKKKCKA_OFFSET))(this);
	}
};
