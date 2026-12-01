#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LAMCPNJFKFF_CJOLBNCDEBG_OFFSET UNITYSDK_OFFSET(0x12647E20)
#define LAMCPNJFKFF_PJPJADALDIA_OFFSET UNITYSDK_OFFSET(0x12647E10)
#define LAMCPNJFKFF__CTOR_OFFSET UNITYSDK_OFFSET(0x12647E30)

inline static constexpr unsigned int LAMCPNJFKFF_TypeDefinitionIndex = 84653;

class LAMCPNJFKFF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMCPNJFKFF__CTOR_OFFSET))(this);
	}

	::System::Boolean PJPJADALDIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMCPNJFKFF_PJPJADALDIA_OFFSET))(this);
	}

	::System::Boolean CJOLBNCDEBG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMCPNJFKFF_CJOLBNCDEBG_OFFSET))(this);
	}
};
