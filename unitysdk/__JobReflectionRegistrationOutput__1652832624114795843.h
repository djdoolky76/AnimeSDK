#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define __JOBREFLECTIONREGISTRATIONOUTPUT__1652832624114795843_CREATEJOBREFLECTIONDATA_OFFSET UNITYSDK_OFFSET(0x14B40FE0)
#define __JOBREFLECTIONREGISTRATIONOUTPUT__1652832624114795843_EARLYINIT_OFFSET UNITYSDK_OFFSET(0x14B40FD0)

inline static constexpr unsigned int __JobReflectionRegistrationOutput__1652832624114795843_TypeDefinitionIndex = 59492;

class __JobReflectionRegistrationOutput__1652832624114795843 : public ::System::Object
{
public:
	static ::System::Void EarlyInit()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + __JOBREFLECTIONREGISTRATIONOUTPUT__1652832624114795843_EARLYINIT_OFFSET))();
	}

	static ::System::Void CreateJobReflectionData()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + __JOBREFLECTIONREGISTRATIONOUTPUT__1652832624114795843_CREATEJOBREFLECTIONDATA_OFFSET))();
	}
};
