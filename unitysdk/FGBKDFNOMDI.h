#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define FGBKDFNOMDI_KCANOMFKIGK_OFFSET UNITYSDK_OFFSET(0x7EBC00)
#define FGBKDFNOMDI_ONGCPDMNEME_OFFSET UNITYSDK_OFFSET(0x7EBC60)
#define FGBKDFNOMDI__CTOR_OFFSET UNITYSDK_OFFSET(0x7EBB50)

inline static constexpr unsigned int FGBKDFNOMDI_TypeDefinitionIndex = 43283;

struct alignas(4) FGBKDFNOMDI
{
	::System::Boolean MFBDFGLBMJE; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 MOHPLGEJEJM; // 0x14
	::System::Single ENEFLFJFEJJ; // 0x20
	::UnityEngine::Vector3 PJJJDOJLKFO; // 0x24
	::UnityEngine::RaycastHit LEIPGACBBAG; // 0x30

	::System::Void _ctor(::System::Boolean NDEAMDILMBO, ::UnityEngine::Vector3 GILNOMKDINE, ::System::Single IMOIGNDPLDK, ::UnityEngine::Vector3 KDAMIAGGMCL, ::UnityEngine::RaycastHit KKGDOADKNJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + FGBKDFNOMDI__CTOR_OFFSET))(this, NDEAMDILMBO, GILNOMKDINE, IMOIGNDPLDK, KDAMIAGGMCL, KKGDOADKNJL);
	}

	/*
	::FGBKDFNOMDI KCANOMFKIGK(::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::FGBKDFNOMDI(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FGBKDFNOMDI_KCANOMFKIGK_OFFSET))(this, FAMHCMKDHNF);
	}
	*/

	::UnityEngine::Vector3 ONGCPDMNEME()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBKDFNOMDI_ONGCPDMNEME_OFFSET))(this);
	}
};
