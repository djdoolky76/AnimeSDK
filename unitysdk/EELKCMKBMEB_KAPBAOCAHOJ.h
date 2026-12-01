#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EELKCMKBMEB_GEPHLKICKPM;

#define EELKCMKBMEB_KAPBAOCAHOJ_AKLECAFNDFB_OFFSET UNITYSDK_OFFSET(0x155642E0)
#define EELKCMKBMEB_KAPBAOCAHOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x155642D0)

inline static constexpr unsigned int EELKCMKBMEB_KAPBAOCAHOJ_TypeDefinitionIndex = 87436;

class EELKCMKBMEB_KAPBAOCAHOJ : public ::System::Object
{
public:
	::EELKCMKBMEB_GEPHLKICKPM* JOKIHLJDNPP; // 0x10
	::System::Int32 KBMEHPJHBPC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EELKCMKBMEB_KAPBAOCAHOJ__CTOR_OFFSET))(this);
	}

	::System::Void AKLECAFNDFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EELKCMKBMEB_KAPBAOCAHOJ_AKLECAFNDFB_OFFSET))(this);
	}
};
