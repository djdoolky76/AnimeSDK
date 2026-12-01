#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KOEEBAIKCGI;

#define KOEEBAIKCGI_IIJAECPFEIN_FDPBNOIAGJJ_OFFSET UNITYSDK_OFFSET(0x14AF05E0)
#define KOEEBAIKCGI_IIJAECPFEIN__CTOR_OFFSET UNITYSDK_OFFSET(0x14AF05D0)

inline static constexpr unsigned int KOEEBAIKCGI_IIJAECPFEIN_TypeDefinitionIndex = 87298;

class KOEEBAIKCGI_IIJAECPFEIN : public ::System::Object
{
public:
	::KOEEBAIKCGI* FNBOEMNMCMG; // 0x10
	::System::Int32 CCJNIHLDDAJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOEEBAIKCGI_IIJAECPFEIN__CTOR_OFFSET))(this);
	}

	::System::Boolean FDPBNOIAGJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOEEBAIKCGI_IIJAECPFEIN_FDPBNOIAGJJ_OFFSET))(this);
	}
};
