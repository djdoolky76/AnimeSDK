#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/OverlapResult.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define KLIIDHDALGD_DOLLLIGCILN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17E81310)
#define KLIIDHDALGD_DOLLLIGCILN__CTOR_OFFSET UNITYSDK_OFFSET(0x17E812A0)

inline static constexpr unsigned int KLIIDHDALGD_DOLLLIGCILN_TypeDefinitionIndex = 42646;

class KLIIDHDALGD_DOLLLIGCILN : public ::System::Object
{
public:
	// static const ::System::Int32 MAJLMMILGLN = 0x8; // 0x0
	::Il2CppArray<::UnityEngine::OverlapResult>* LJCOFILNFAO; // 0x10
	::Il2CppArray<::UnityEngine::OverlapResult>* BHHFMNPLNJM; // 0x18
	::Il2CppArray<::UnityEngine::RaycastHit>* GCKBJCHKAJF; // 0x20
	::System::Int32 CHGKHNICBMB; // 0x28
	::System::Int32 BLCJHEDGLHO; // 0x2C
	::System::Int32 LBNMOLICPLC; // 0x30
	::System::Int32 GHBHAJOEHAN; // 0x34
	::UnityEngine::Vector3 PKMEKKBPPLL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIIDHDALGD_DOLLLIGCILN__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIIDHDALGD_DOLLLIGCILN_MJPNJNDNLIE_OFFSET))(this);
	}
};
