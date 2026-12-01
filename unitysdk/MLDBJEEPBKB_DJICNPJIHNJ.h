#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MLDBJEEPBKB_PAGNENGNCHM;

#define MLDBJEEPBKB_DJICNPJIHNJ_PBPLJNKCAKO_OFFSET UNITYSDK_OFFSET(0x13608FB0)
#define MLDBJEEPBKB_DJICNPJIHNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13608FA0)

inline static constexpr unsigned int MLDBJEEPBKB_DJICNPJIHNJ_TypeDefinitionIndex = 91867;

class MLDBJEEPBKB_DJICNPJIHNJ : public ::System::Object
{
public:
	::MLDBJEEPBKB_PAGNENGNCHM* JOKIHLJDNPP; // 0x10
	::System::Int32 AONNLBOJDED; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDBJEEPBKB_DJICNPJIHNJ__CTOR_OFFSET))(this);
	}

	::System::Boolean PBPLJNKCAKO(::System::Int32 CJDHHKACOIJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLDBJEEPBKB_DJICNPJIHNJ_PBPLJNKCAKO_OFFSET))(this, CJDHHKACOIJ);
	}
};
