#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EADLOHEMAFK.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define FPBEKKJBGAO_EFJJCNAAEEP_OFFSET UNITYSDK_OFFSET(0x13B71320)
#define FPBEKKJBGAO_JFDBBBJPNNE_OFFSET UNITYSDK_OFFSET(0x13B711C0)
#define FPBEKKJBGAO_OLECIGHIABN_OFFSET UNITYSDK_OFFSET(0x13B71190)
#define FPBEKKJBGAO__CTOR_OFFSET UNITYSDK_OFFSET(0x13B71330)

inline static constexpr unsigned int FPBEKKJBGAO_TypeDefinitionIndex = 63633;

class FPBEKKJBGAO : public ::EADLOHEMAFK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBEKKJBGAO__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 OLECIGHIABN()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBEKKJBGAO_OLECIGHIABN_OFFSET))(this);
	}

	::System::Boolean EFJJCNAAEEP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBEKKJBGAO_EFJJCNAAEEP_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 JFDBBBJPNNE()
	{
		return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + FPBEKKJBGAO_JFDBBBJPNNE_OFFSET))();
	}
};
