#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPPCOEPIBHN.h"
#include "unitysdk/System/Object.h"

class OILEOCPADGB;

#define HNNCNAFDBCE_GPOMKPKPCBL_OFFSET UNITYSDK_OFFSET(0x15C0E010)

inline static constexpr unsigned int HNNCNAFDBCE_TypeDefinitionIndex = 48056;

class HNNCNAFDBCE : public ::System::Object
{
public:
	static ::OILEOCPADGB* GPOMKPKPCBL(::PPPCOEPIBHN PJHMAFEPHNM)
	{
		return ((::OILEOCPADGB*(*)(::PPPCOEPIBHN))((::PBYTE)hIl2Cpp + HNNCNAFDBCE_GPOMKPKPCBL_OFFSET))(PJHMAFEPHNM);
	}
};
