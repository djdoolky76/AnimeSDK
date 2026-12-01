#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"

class HBKMCCFKKDO;

#define LPMJFKAOMEP_EOCNLJAEHGF_OFFSET UNITYSDK_OFFSET(0x14DCDBB0)
#define LPMJFKAOMEP_KFDJFCAAKDA_OFFSET UNITYSDK_OFFSET(0x14DCE1A0)
#define LPMJFKAOMEP_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x14DCDB50)
#define LPMJFKAOMEP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x14DCE140)
#define LPMJFKAOMEP__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCE190)

inline static constexpr unsigned int LPMJFKAOMEP_TypeDefinitionIndex = 45191;

class LPMJFKAOMEP : public ::System::Object
{
public:
	::HBKMCCFKKDO* JNECHHFMNGF; // 0x10
	::System::Single ODLKHDOCOJL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMJFKAOMEP__CTOR_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single IHAACAGPFPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LPMJFKAOMEP_LNGEAACMLEP_OFFSET))(this, IHAACAGPFPB);
	}

	::System::Boolean EOCNLJAEHGF(::UnityEngine::Vector4& GJOCFHBPDAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + LPMJFKAOMEP_EOCNLJAEHGF_OFFSET))(this, GJOCFHBPDAI);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMJFKAOMEP_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void KFDJFCAAKDA(::HBKMCCFKKDO* ANPHEFPIGDC)
	{
		return ((::System::Void(*)(::PVOID, ::HBKMCCFKKDO*))((::PBYTE)hIl2Cpp + LPMJFKAOMEP_KFDJFCAAKDA_OFFSET))(this, ANPHEFPIGDC);
	}
};
