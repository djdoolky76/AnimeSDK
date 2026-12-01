#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LPFBGFHMKPO;
namespace UnityEngine::Rendering::Universal::Internal { class Nap3DMapDecalEffect_DecalAreaData; }

#define LPFBGFHMKPO_BJDKMCPALGN_BDPLMMHNHHP_OFFSET UNITYSDK_OFFSET(0x11D5E4A0)
#define LPFBGFHMKPO_BJDKMCPALGN__CTOR_OFFSET UNITYSDK_OFFSET(0x11D5E490)

inline static constexpr unsigned int LPFBGFHMKPO_BJDKMCPALGN_TypeDefinitionIndex = 53505;

class LPFBGFHMKPO_BJDKMCPALGN : public ::System::Object
{
public:
	::LPFBGFHMKPO* FNBOEMNMCMG; // 0x10
	::UnityEngine::Rendering::Universal::Internal::Nap3DMapDecalEffect_DecalAreaData* LEDOIGDKNJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_BJDKMCPALGN__CTOR_OFFSET))(this);
	}

	::System::Void BDPLMMHNHHP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_BJDKMCPALGN_BDPLMMHNHHP_OFFSET))(this);
	}
};
