#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GAOHJHJJDMD;

#define PAAIINNMIHM_NLCIOEBAKAA_ADAEGPBKHIA_OFFSET UNITYSDK_OFFSET(0x1C5DF960)
#define PAAIINNMIHM_NLCIOEBAKAA_BEBOGMDBEIH_OFFSET UNITYSDK_OFFSET(0x1C5DF9F0)
#define PAAIINNMIHM_NLCIOEBAKAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5DF950)

inline static constexpr unsigned int PAAIINNMIHM_NLCIOEBAKAA_TypeDefinitionIndex = 73778;

class PAAIINNMIHM_NLCIOEBAKAA : public ::System::Object
{
public:
	::System::Int32 HAIKIACIJCF; // 0x10
	::System::Int32 OAKOLNOMOPK; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAAIINNMIHM_NLCIOEBAKAA__CTOR_OFFSET))(this);
	}

	::System::Boolean ADAEGPBKHIA(::GAOHJHJJDMD* AENKGJDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::GAOHJHJJDMD*))((::PBYTE)hIl2Cpp + PAAIINNMIHM_NLCIOEBAKAA_ADAEGPBKHIA_OFFSET))(this, AENKGJDGGCL);
	}

	::System::Boolean BEBOGMDBEIH(::GAOHJHJJDMD* AENKGJDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::GAOHJHJJDMD*))((::PBYTE)hIl2Cpp + PAAIINNMIHM_NLCIOEBAKAA_BEBOGMDBEIH_OFFSET))(this, AENKGJDGGCL);
	}
};
