#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define EAOOEDEMJAA_FJDANJPEIDD_JJCIGGOIBEN_OFFSET UNITYSDK_OFFSET(0x12EFE4C0)
#define EAOOEDEMJAA_FJDANJPEIDD__CTOR_OFFSET UNITYSDK_OFFSET(0x12EFE4B0)

inline static constexpr unsigned int EAOOEDEMJAA_FJDANJPEIDD_TypeDefinitionIndex = 70206;

class EAOOEDEMJAA_FJDANJPEIDD : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_FJDANJPEIDD__CTOR_OFFSET))(this);
	}

	::System::Void JJCIGGOIBEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_FJDANJPEIDD_JJCIGGOIBEN_OFFSET))(this);
	}
};
