#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEEKOIAABKM;
namespace UnityEngine { class Animator; }

#define BEEKOIAABKM_GBLNPGEBEOA_EIHIKPFKEGB_OFFSET UNITYSDK_OFFSET(0x14000C00)
#define BEEKOIAABKM_GBLNPGEBEOA__CTOR_OFFSET UNITYSDK_OFFSET(0x14000BF0)

inline static constexpr unsigned int BEEKOIAABKM_GBLNPGEBEOA_TypeDefinitionIndex = 44142;

class BEEKOIAABKM_GBLNPGEBEOA : public ::System::Object
{
public:
	::UnityEngine::Animator* OMAKEFHEICM; // 0x10
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GBLNPGEBEOA__CTOR_OFFSET))(this);
	}

	::System::Boolean EIHIKPFKEGB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GBLNPGEBEOA_EIHIKPFKEGB_OFFSET))(this);
	}
};
