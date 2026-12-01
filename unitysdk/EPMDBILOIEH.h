#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EPMDBILOIEH_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1773A000)
#define EPMDBILOIEH__CTOR_OFFSET UNITYSDK_OFFSET(0x17739FF0)

inline static constexpr unsigned int EPMDBILOIEH_TypeDefinitionIndex = 49229;

class EPMDBILOIEH : public ::System::Object
{
public:
	::System::Boolean AINMCBLGGAL; // 0x10
	::System::Boolean HCDCKHPKOBC; // 0x11
	::System::Boolean MDFMOELPLMI; // 0x12
	::System::Boolean GNAPHGAIHML; // 0x13

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMDBILOIEH__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMDBILOIEH_OCBKAGJIFII_OFFSET))(this);
	}
};
