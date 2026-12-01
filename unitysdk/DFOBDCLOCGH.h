#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define DFOBDCLOCGH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17C09630)
#define DFOBDCLOCGH__CTOR_OFFSET UNITYSDK_OFFSET(0x17C09620)

inline static constexpr unsigned int DFOBDCLOCGH_TypeDefinitionIndex = 64495;

class DFOBDCLOCGH : public ::System::Object
{
public:
	::UnityEngine::Vector3 FLPKABPEKBB; // 0x10
	::UnityEngine::Vector3 NENPNBJEFJO; // 0x1C
	::System::Single LOJCCGNKIHJ; // 0x28
	::System::Boolean NNLGDKBELPA; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOBDCLOCGH__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOBDCLOCGH_MJPNJNDNLIE_OFFSET))(this);
	}
};
