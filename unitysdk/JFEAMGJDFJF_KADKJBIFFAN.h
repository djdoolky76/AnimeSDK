#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;

#define JFEAMGJDFJF_KADKJBIFFAN_IFHFMLDMABM_OFFSET UNITYSDK_OFFSET(0x19C2A3B0)
#define JFEAMGJDFJF_KADKJBIFFAN__CTOR_OFFSET UNITYSDK_OFFSET(0x19C2A3A0)

inline static constexpr unsigned int JFEAMGJDFJF_KADKJBIFFAN_TypeDefinitionIndex = 87693;

class JFEAMGJDFJF_KADKJBIFFAN : public ::System::Object
{
public:
	::JCLOKDEPJPI* APELCAONLPH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEAMGJDFJF_KADKJBIFFAN__CTOR_OFFSET))(this);
	}

	::System::Void IFHFMLDMABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEAMGJDFJF_KADKJBIFFAN_IFHFMLDMABM_OFFSET))(this);
	}
};
