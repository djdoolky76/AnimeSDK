#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JFGEOGMHDOA_BAMGCMPFGND_AIMALOFOMIO_OFFSET UNITYSDK_OFFSET(0x1A08F7A0)
#define JFGEOGMHDOA_BAMGCMPFGND__CTOR_OFFSET UNITYSDK_OFFSET(0x1A08F790)

inline static constexpr unsigned int JFGEOGMHDOA_BAMGCMPFGND_TypeDefinitionIndex = 41576;

class JFGEOGMHDOA_BAMGCMPFGND : public ::System::Object
{
public:
	::System::Int32 NAOOJMBJMCH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGEOGMHDOA_BAMGCMPFGND__CTOR_OFFSET))(this);
	}

	::System::Void AIMALOFOMIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGEOGMHDOA_BAMGCMPFGND_AIMALOFOMIO_OFFSET))(this);
	}
};
