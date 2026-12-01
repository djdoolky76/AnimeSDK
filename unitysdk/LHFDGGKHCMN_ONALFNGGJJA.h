#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMOKMCAMGFE;

#define LHFDGGKHCMN_ONALFNGGJJA_JHJNLOEBFAL_OFFSET UNITYSDK_OFFSET(0x12E45DD0)
#define LHFDGGKHCMN_ONALFNGGJJA__CTOR_OFFSET UNITYSDK_OFFSET(0x12E45DC0)

inline static constexpr unsigned int LHFDGGKHCMN_ONALFNGGJJA_TypeDefinitionIndex = 75636;

class LHFDGGKHCMN_ONALFNGGJJA : public ::System::Object
{
public:
	::System::Int32 ENAMPHDPHPE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFDGGKHCMN_ONALFNGGJJA__CTOR_OFFSET))(this);
	}

	::System::Boolean JHJNLOEBFAL(::OMOKMCAMGFE* DFCPMBFDNMK)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMOKMCAMGFE*))((::PBYTE)hIl2Cpp + LHFDGGKHCMN_ONALFNGGJJA_JHJNLOEBFAL_OFFSET))(this, DFCPMBFDNMK);
	}
};
