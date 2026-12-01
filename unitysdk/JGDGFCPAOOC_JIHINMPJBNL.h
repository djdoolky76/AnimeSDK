#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKKHBHDJCJO;

#define JGDGFCPAOOC_JIHINMPJBNL_EODIEBNIDIA_OFFSET UNITYSDK_OFFSET(0x165C1D00)
#define JGDGFCPAOOC_JIHINMPJBNL__CTOR_OFFSET UNITYSDK_OFFSET(0x165C1CF0)

inline static constexpr unsigned int JGDGFCPAOOC_JIHINMPJBNL_TypeDefinitionIndex = 48256;

class JGDGFCPAOOC_JIHINMPJBNL : public ::System::Object
{
public:
	::System::Int32 EDLHIBBHHIK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDGFCPAOOC_JIHINMPJBNL__CTOR_OFFSET))(this);
	}

	::System::Boolean EODIEBNIDIA(::CKKHBHDJCJO* ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CKKHBHDJCJO*))((::PBYTE)hIl2Cpp + JGDGFCPAOOC_JIHINMPJBNL_EODIEBNIDIA_OFFSET))(this, ONFHHJELJBN);
	}
};
