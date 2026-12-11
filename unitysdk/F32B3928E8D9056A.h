#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A8B424A711F61A95.h"

#define F32B3928E8D9056A_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xAC76710)
#define F32B3928E8D9056A_FE8F1690435832A8_OFFSET UNITYSDK_OFFSET(0xAC76670)
#define F32B3928E8D9056A__CTOR_OFFSET UNITYSDK_OFFSET(0xAC767B0)

inline static constexpr unsigned int F32B3928E8D9056A_TypeDefinitionIndex = 4732;

class F32B3928E8D9056A : public ::A8B424A711F61A95
{
public:
	::System::Single BE37E3AB740E6935; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F32B3928E8D9056A__CTOR_OFFSET))(this);
	}

	::System::Void FE8F1690435832A8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F32B3928E8D9056A_FE8F1690435832A8_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F32B3928E8D9056A_F9F7B2FD87445509_OFFSET))(this);
	}
};
