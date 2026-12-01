#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define KOPELCCNGOC_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x7BCEF0)
#define KOPELCCNGOC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7BCE50)
#define KOPELCCNGOC_PIGIDINAIPJ_OFFSET UNITYSDK_OFFSET(0x7BCEA0)

inline static constexpr unsigned int KOPELCCNGOC_TypeDefinitionIndex = 57879;

struct alignas(8) KOPELCCNGOC
{
	// static const ::System::Int32 DPFIKICFNAM = 0x5; // 0x0
	::Il2CppArray<::UnityEngine::Vector3>* LCPJHOFIJEH; // 0x10
	::Il2CppArray<::System::Single>* NDCOBKOCJGE; // 0x18
	::System::Int32 EKOMKEKACHJ; // 0x20
	::System::Int32 IKNDBAKADML; // 0x24
	::System::Single MIDHDDMOGCP; // 0x28

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOPELCCNGOC_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean PIGIDINAIPJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOPELCCNGOC_PIGIDINAIPJ_OFFSET))(this);
	}

	::UnityEngine::Vector3 APNOPDLLKKA(::UnityEngine::Vector3 HDFHOHFEDAG, ::System::Single JIFKLPMPILA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + KOPELCCNGOC_APNOPDLLKKA_OFFSET))(this, HDFHOHFEDAG, JIFKLPMPILA);
	}
};
