#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FOJIFOHLAIJ;

#define PAAIINNMIHM_HAGNNKJKECI_JIIOHDENFID_OFFSET UNITYSDK_OFFSET(0x15381EC0)
#define PAAIINNMIHM_HAGNNKJKECI__CTOR_OFFSET UNITYSDK_OFFSET(0x15381EB0)

inline static constexpr unsigned int PAAIINNMIHM_HAGNNKJKECI_TypeDefinitionIndex = 73777;

class PAAIINNMIHM_HAGNNKJKECI : public ::System::Object
{
public:
	::System::Int32 POHNJGLLFEO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAAIINNMIHM_HAGNNKJKECI__CTOR_OFFSET))(this);
	}

	::System::Int32 JIIOHDENFID(::FOJIFOHLAIJ* AOPLMLHAFBA)
	{
		return ((::System::Int32(*)(::PVOID, ::FOJIFOHLAIJ*))((::PBYTE)hIl2Cpp + PAAIINNMIHM_HAGNNKJKECI_JIIOHDENFID_OFFSET))(this, AOPLMLHAFBA);
	}
};
