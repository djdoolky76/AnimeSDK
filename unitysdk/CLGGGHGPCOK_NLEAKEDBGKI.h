#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLGGGHGPCOK_INFDPPNDPBJ.h"
#include "unitysdk/System/Object.h"

#define CLGGGHGPCOK_NLEAKEDBGKI_PPEMPDMNCOP_OFFSET UNITYSDK_OFFSET(0x191C66D0)
#define CLGGGHGPCOK_NLEAKEDBGKI__CTOR_OFFSET UNITYSDK_OFFSET(0x191C66C0)

inline static constexpr unsigned int CLGGGHGPCOK_NLEAKEDBGKI_TypeDefinitionIndex = 74006;

class CLGGGHGPCOK_NLEAKEDBGKI : public ::System::Object
{
public:
	::CLGGGHGPCOK_INFDPPNDPBJ NGKJCOMALMD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_NLEAKEDBGKI__CTOR_OFFSET))(this);
	}

	::System::Boolean PPEMPDMNCOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_NLEAKEDBGKI_PPEMPDMNCOP_OFFSET))(this);
	}
};
