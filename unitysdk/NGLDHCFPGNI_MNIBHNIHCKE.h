#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NGLDHCFPGNI;
namespace UnityEngine { class Transform; }

#define NGLDHCFPGNI_MNIBHNIHCKE_DDFFHJNPDAP_OFFSET UNITYSDK_OFFSET(0x17010000)
#define NGLDHCFPGNI_MNIBHNIHCKE_GGJBIGKGMBP_OFFSET UNITYSDK_OFFSET(0x1700FE00)
#define NGLDHCFPGNI_MNIBHNIHCKE_IIOPPFCOJAB_OFFSET UNITYSDK_OFFSET(0x1700FE70)
#define NGLDHCFPGNI_MNIBHNIHCKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1700FDF0)

inline static constexpr unsigned int NGLDHCFPGNI_MNIBHNIHCKE_TypeDefinitionIndex = 72221;

class NGLDHCFPGNI_MNIBHNIHCKE : public ::System::Object
{
public:
	::NGLDHCFPGNI* FNBOEMNMCMG; // 0x10
	::System::Boolean BCGLFAKJPDN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLDHCFPGNI_MNIBHNIHCKE__CTOR_OFFSET))(this);
	}

	::System::Void GGJBIGKGMBP(::UnityEngine::Transform* CHHDHLLPKML)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NGLDHCFPGNI_MNIBHNIHCKE_GGJBIGKGMBP_OFFSET))(this, CHHDHLLPKML);
	}

	::System::Void IIOPPFCOJAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLDHCFPGNI_MNIBHNIHCKE_IIOPPFCOJAB_OFFSET))(this);
	}

	::System::Void DDFFHJNPDAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLDHCFPGNI_MNIBHNIHCKE_DDFFHJNPDAP_OFFSET))(this);
	}
};
