#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMMDFDPDJLM;

#define EAOOEDEMJAA_HIEIMBDIDBC_OEDHFELNJHC_OFFSET UNITYSDK_OFFSET(0x13B10790)
#define EAOOEDEMJAA_HIEIMBDIDBC__CTOR_OFFSET UNITYSDK_OFFSET(0x13B10780)

inline static constexpr unsigned int EAOOEDEMJAA_HIEIMBDIDBC_TypeDefinitionIndex = 70203;

class EAOOEDEMJAA_HIEIMBDIDBC : public ::System::Object
{
public:
	::System::UInt32 LFNGOHCNNEC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_HIEIMBDIDBC__CTOR_OFFSET))(this);
	}

	::System::Boolean OEDHFELNJHC(::OMMDFDPDJLM* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMMDFDPDJLM*))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_HIEIMBDIDBC_OEDHFELNJHC_OFFSET))(this, CLNKAKKJGIA);
	}
};
