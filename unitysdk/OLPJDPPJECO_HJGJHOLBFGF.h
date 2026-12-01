#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;

#define OLPJDPPJECO_HJGJHOLBFGF_IFHFMLDMABM_OFFSET UNITYSDK_OFFSET(0x14158B70)
#define OLPJDPPJECO_HJGJHOLBFGF__CTOR_OFFSET UNITYSDK_OFFSET(0x14158B60)

inline static constexpr unsigned int OLPJDPPJECO_HJGJHOLBFGF_TypeDefinitionIndex = 83900;

class OLPJDPPJECO_HJGJHOLBFGF : public ::System::Object
{
public:
	::JCLOKDEPJPI* INEFBANJKNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLPJDPPJECO_HJGJHOLBFGF__CTOR_OFFSET))(this);
	}

	::System::Void IFHFMLDMABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLPJDPPJECO_HJGJHOLBFGF_IFHFMLDMABM_OFFSET))(this);
	}
};
