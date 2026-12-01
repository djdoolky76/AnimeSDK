#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FLIAIFKGEGI;

#define ADLACKJAPPI_DGJDEHMEDMM_GKGNBAOCHAB_OFFSET UNITYSDK_OFFSET(0x14C304A0)
#define ADLACKJAPPI_DGJDEHMEDMM__CTOR_OFFSET UNITYSDK_OFFSET(0x14C30490)

inline static constexpr unsigned int ADLACKJAPPI_DGJDEHMEDMM_TypeDefinitionIndex = 81242;

class ADLACKJAPPI_DGJDEHMEDMM : public ::System::Object
{
public:
	::FLIAIFKGEGI* FNDJFGOGKAO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLACKJAPPI_DGJDEHMEDMM__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 GKGNBAOCHAB()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLACKJAPPI_DGJDEHMEDMM_GKGNBAOCHAB_OFFSET))(this);
	}
};
