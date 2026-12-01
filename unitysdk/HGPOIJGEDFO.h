#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class JMNMIPBAEJO;

#define HGPOIJGEDFO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x82ED60)
#define HGPOIJGEDFO_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x82EDD0)
#define HGPOIJGEDFO_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x82EDC0)

inline static constexpr unsigned int HGPOIJGEDFO_TypeDefinitionIndex = 46308;

struct alignas(8) HGPOIJGEDFO
{
	::JMNMIPBAEJO* EGFCOHNOFNP; // 0x10
	::UnityEngine::Vector3 JKGBLNPMLBF; // 0x18

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPOIJGEDFO_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPOIJGEDFO_PFNHGPFCJCD_OFFSET))(this);
	}

	::UnityEngine::Vector3 OHJECOFEGBE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPOIJGEDFO_OHJECOFEGBE_OFFSET))(this);
	}
};
