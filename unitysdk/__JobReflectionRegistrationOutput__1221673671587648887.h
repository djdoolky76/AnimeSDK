#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define __JOBREFLECTIONREGISTRATIONOUTPUT__1221673671587648887_CREATEJOBREFLECTIONDATA_OFFSET UNITYSDK_OFFSET(0x9870B50)
#define __JOBREFLECTIONREGISTRATIONOUTPUT__1221673671587648887_EARLYINIT_OFFSET UNITYSDK_OFFSET(0x9870AC0)

inline static constexpr unsigned int __JobReflectionRegistrationOutput__1221673671587648887_TypeDefinitionIndex = 21891;

class __JobReflectionRegistrationOutput__1221673671587648887 : public ::System::Object
{
public:
	static ::System::Void EarlyInit()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + __JOBREFLECTIONREGISTRATIONOUTPUT__1221673671587648887_EARLYINIT_OFFSET))();
	}

	static ::System::Void CreateJobReflectionData()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + __JOBREFLECTIONREGISTRATIONOUTPUT__1221673671587648887_CREATEJOBREFLECTIONDATA_OFFSET))();
	}
};
