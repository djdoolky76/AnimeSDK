#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GJCPMJKKJEC;
class OMOKMCAMGFE;

#define LPPMJJJFGLC_JPCDJBPEKML_HIAFKKFINOD_OFFSET UNITYSDK_OFFSET(0x15F3CA30)
#define LPPMJJJFGLC_JPCDJBPEKML__CTOR_OFFSET UNITYSDK_OFFSET(0x15F3CA20)

inline static constexpr unsigned int LPPMJJJFGLC_JPCDJBPEKML_TypeDefinitionIndex = 52049;

class LPPMJJJFGLC_JPCDJBPEKML : public ::System::Object
{
public:
	::GJCPMJKKJEC* BJOJNJBINNI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPMJJJFGLC_JPCDJBPEKML__CTOR_OFFSET))(this);
	}

	::System::Boolean HIAFKKFINOD(::OMOKMCAMGFE* EHFMEBFEKIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMOKMCAMGFE*))((::PBYTE)hIl2Cpp + LPPMJJJFGLC_JPCDJBPEKML_HIAFKKFINOD_OFFSET))(this, EHFMEBFEKIL);
	}
};
