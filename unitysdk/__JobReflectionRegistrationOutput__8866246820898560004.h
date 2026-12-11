#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define __JOBREFLECTIONREGISTRATIONOUTPUT__8866246820898560004_CREATEJOBREFLECTIONDATA_OFFSET UNITYSDK_OFFSET(0x1449A590)
#define __JOBREFLECTIONREGISTRATIONOUTPUT__8866246820898560004_EARLYINIT_OFFSET UNITYSDK_OFFSET(0x1449A6C0)

inline static constexpr unsigned int __JobReflectionRegistrationOutput__8866246820898560004_TypeDefinitionIndex = 59684;

class __JobReflectionRegistrationOutput__8866246820898560004 : public ::System::Object
{
public:
	static ::System::Void CreateJobReflectionData()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + __JOBREFLECTIONREGISTRATIONOUTPUT__8866246820898560004_CREATEJOBREFLECTIONDATA_OFFSET))();
	}

	static ::System::Void EarlyInit()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + __JOBREFLECTIONREGISTRATIONOUTPUT__8866246820898560004_EARLYINIT_OFFSET))();
	}
};
