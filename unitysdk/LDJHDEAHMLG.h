#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LDJHDEAHMLG_GIKFOEPCOMG_OFFSET UNITYSDK_OFFSET(0x1A7138D0)
#define LDJHDEAHMLG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A7138C0)

inline static constexpr unsigned int LDJHDEAHMLG_TypeDefinitionIndex = 62982;

class LDJHDEAHMLG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJHDEAHMLG__CTOR_OFFSET))(this);
	}

	static ::System::Void GIKFOEPCOMG(::System::UInt32 CGCNECKLAHH)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + LDJHDEAHMLG_GIKFOEPCOMG_OFFSET))(CGCNECKLAHH);
	}
};
