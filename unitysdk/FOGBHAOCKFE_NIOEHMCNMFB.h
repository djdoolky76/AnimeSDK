#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FOGBHAOCKFE_DLLGOCNHEAP;

#define FOGBHAOCKFE_NIOEHMCNMFB_KJJGEAEKIHL_OFFSET UNITYSDK_OFFSET(0x1BFDB500)
#define FOGBHAOCKFE_NIOEHMCNMFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFDB4F0)

inline static constexpr unsigned int FOGBHAOCKFE_NIOEHMCNMFB_TypeDefinitionIndex = 90562;

class FOGBHAOCKFE_NIOEHMCNMFB : public ::System::Object
{
public:
	::FOGBHAOCKFE_DLLGOCNHEAP* JOKIHLJDNPP; // 0x10
	::System::UInt32 GJNHPFIFAPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGBHAOCKFE_NIOEHMCNMFB__CTOR_OFFSET))(this);
	}

	::System::Void KJJGEAEKIHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGBHAOCKFE_NIOEHMCNMFB_KJJGEAEKIHL_OFFSET))(this);
	}
};
