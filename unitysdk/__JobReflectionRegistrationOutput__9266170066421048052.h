#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define __JOBREFLECTIONREGISTRATIONOUTPUT__9266170066421048052_CREATEJOBREFLECTIONDATA_OFFSET UNITYSDK_OFFSET(0x14EA0060)
#define __JOBREFLECTIONREGISTRATIONOUTPUT__9266170066421048052_EARLYINIT_OFFSET UNITYSDK_OFFSET(0x14EA0050)

inline static constexpr unsigned int __JobReflectionRegistrationOutput__9266170066421048052_TypeDefinitionIndex = 48225;

class __JobReflectionRegistrationOutput__9266170066421048052 : public ::System::Object
{
public:
	static ::System::Void EarlyInit()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + __JOBREFLECTIONREGISTRATIONOUTPUT__9266170066421048052_EARLYINIT_OFFSET))();
	}

	static ::System::Void CreateJobReflectionData()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + __JOBREFLECTIONREGISTRATIONOUTPUT__9266170066421048052_CREATEJOBREFLECTIONDATA_OFFSET))();
	}
};
