#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NMKMCCMPDMA_AKPBBBLODOI_OFFSET UNITYSDK_OFFSET(0x12A2B0A0)
#define NMKMCCMPDMA_AMCJJGPBACL_OFFSET UNITYSDK_OFFSET(0x12A2B2F0)
#define NMKMCCMPDMA_IGCMKAKHAMA_OFFSET UNITYSDK_OFFSET(0x12A2B200)
#define NMKMCCMPDMA__CTOR_OFFSET UNITYSDK_OFFSET(0x12A2B090)

inline static constexpr unsigned int NMKMCCMPDMA_TypeDefinitionIndex = 77050;

class NMKMCCMPDMA : public ::System::Object
{
public:
	// static const ::System::Single HMEAGONBOGM; // 0x0
	// static const ::System::Single AEJJGCDLEIO; // 0x0
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x10
	::UnityEngine::Vector3 ECPIAFIGIBD; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKMCCMPDMA__CTOR_OFFSET))(this);
	}

	::System::Boolean AKPBBBLODOI(::UnityEngine::Vector3 PLEOPPEDOPG, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + NMKMCCMPDMA_AKPBBBLODOI_OFFSET))(this, PLEOPPEDOPG, GCLGPANBPLF);
	}

	::System::Void IGCMKAKHAMA(::UnityEngine::Vector3 MHLILJEPIAO, ::UnityEngine::Vector3 PEJMKLKMIJM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NMKMCCMPDMA_IGCMKAKHAMA_OFFSET))(this, MHLILJEPIAO, PEJMKLKMIJM);
	}

	::System::Boolean AMCJJGPBACL(::UnityEngine::Vector3 PLEOPPEDOPG)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NMKMCCMPDMA_AMCJJGPBACL_OFFSET))(this, PLEOPPEDOPG);
	}
};
