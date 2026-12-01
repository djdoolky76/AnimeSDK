#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define GLKAJGBHMPN__CTOR_OFFSET UNITYSDK_OFFSET(0x13017330)

inline static constexpr unsigned int GLKAJGBHMPN_TypeDefinitionIndex = 44398;

class GLKAJGBHMPN : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLKAJGBHMPN__CTOR_OFFSET))(this);
	}
};
