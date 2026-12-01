#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CIJCDJCAAHM;

#define CIJCDJCAAHM_MINHIDOKAEJ_MAJNEGKDAAA_OFFSET UNITYSDK_OFFSET(0x1762C5B0)
#define CIJCDJCAAHM_MINHIDOKAEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1762C5A0)

inline static constexpr unsigned int CIJCDJCAAHM_MINHIDOKAEJ_TypeDefinitionIndex = 50018;

class CIJCDJCAAHM_MINHIDOKAEJ : public ::System::Object
{
public:
	::CIJCDJCAAHM* FNBOEMNMCMG; // 0x10
	::System::UInt32 ENADEFEABEA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJCDJCAAHM_MINHIDOKAEJ__CTOR_OFFSET))(this);
	}

	::System::Void MAJNEGKDAAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJCDJCAAHM_MINHIDOKAEJ_MAJNEGKDAAA_OFFSET))(this);
	}
};
