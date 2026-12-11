#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A821B09B135E9B20.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

#define EE20ADB2443D4BCF_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xB7062E0)
#define EE20ADB2443D4BCF_ECD295760E6ECD3F_OFFSET UNITYSDK_OFFSET(0xB706230)
#define EE20ADB2443D4BCF_F74B9E1B0177A329_OFFSET UNITYSDK_OFFSET(0xB706380)
#define EE20ADB2443D4BCF__CTOR_OFFSET UNITYSDK_OFFSET(0xB706430)

inline static constexpr unsigned int EE20ADB2443D4BCF_TypeDefinitionIndex = 8512;

class EE20ADB2443D4BCF : public ::A821B09B135E9B20
{
public:
	::UnityEngine::Vector3 AE811ED6DE80D92B; // 0x10

	::System::Void _ctor(::UnityEngine::Vector3 A1B6624EDD6BB55A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EE20ADB2443D4BCF__CTOR_OFFSET))(this, A1B6624EDD6BB55A);
	}

	::UnityEngine::Quaternion ECD295760E6ECD3F()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + EE20ADB2443D4BCF_ECD295760E6ECD3F_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE20ADB2443D4BCF_E01ABC239F0E88C1_OFFSET))(this);
	}

	::UnityEngine::Vector3 F74B9E1B0177A329()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EE20ADB2443D4BCF_F74B9E1B0177A329_OFFSET))(this);
	}
};
