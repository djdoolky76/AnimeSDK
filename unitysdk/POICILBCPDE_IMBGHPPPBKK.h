#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class POICILBCPDE_FDGAEHJCMMO;

#define POICILBCPDE_IMBGHPPPBKK_CEAEBEGFLMO_OFFSET UNITYSDK_OFFSET(0x18E87C00)
#define POICILBCPDE_IMBGHPPPBKK__CTOR_OFFSET UNITYSDK_OFFSET(0x18E87BF0)

inline static constexpr unsigned int POICILBCPDE_IMBGHPPPBKK_TypeDefinitionIndex = 90763;

class POICILBCPDE_IMBGHPPPBKK : public ::System::Object
{
public:
	::System::UInt32 JLAPNBEPDBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POICILBCPDE_IMBGHPPPBKK__CTOR_OFFSET))(this);
	}

	::System::Boolean CEAEBEGFLMO(::POICILBCPDE_FDGAEHJCMMO* NABDFJEOBAG)
	{
		return ((::System::Boolean(*)(::PVOID, ::POICILBCPDE_FDGAEHJCMMO*))((::PBYTE)hIl2Cpp + POICILBCPDE_IMBGHPPPBKK_CEAEBEGFLMO_OFFSET))(this, NABDFJEOBAG);
	}
};
