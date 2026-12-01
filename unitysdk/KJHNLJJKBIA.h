#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define KJHNLJJKBIA_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x16B95E40)
#define KJHNLJJKBIA__CTOR_OFFSET UNITYSDK_OFFSET(0x16B95E30)

inline static constexpr unsigned int KJHNLJJKBIA_TypeDefinitionIndex = 46351;

class KJHNLJJKBIA : public ::System::Object
{
public:
	// static const ::System::Int32 CNJJICINBKD = 0x2; // 0x0
	::System::Boolean KEFFNCMNAIN; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 OEPKJEENNNP; // 0x14
	::UnityEngine::Vector3 DNPCEHAHJKO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHNLJJKBIA__CTOR_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD(::System::Int32 JAOJEDCCMND)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJHNLJJKBIA_PFNHGPFCJCD_OFFSET))(this, JAOJEDCCMND);
	}
};
