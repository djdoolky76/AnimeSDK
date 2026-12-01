#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FGOLIOFFOPM_CJOLBNCDEBG_OFFSET UNITYSDK_OFFSET(0x16CB2930)
#define FGOLIOFFOPM_PJPJADALDIA_OFFSET UNITYSDK_OFFSET(0x16CB2920)
#define FGOLIOFFOPM__CTOR_OFFSET UNITYSDK_OFFSET(0x16CB2940)

inline static constexpr unsigned int FGOLIOFFOPM_TypeDefinitionIndex = 72539;

class FGOLIOFFOPM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOLIOFFOPM__CTOR_OFFSET))(this);
	}

	::System::Boolean PJPJADALDIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOLIOFFOPM_PJPJADALDIA_OFFSET))(this);
	}

	::System::Boolean CJOLBNCDEBG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOLIOFFOPM_CJOLBNCDEBG_OFFSET))(this);
	}
};
