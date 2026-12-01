#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define GADMJCBBMLC__CTOR_OFFSET UNITYSDK_OFFSET(0x140731A0)

inline static constexpr unsigned int GADMJCBBMLC_TypeDefinitionIndex = 74856;

class GADMJCBBMLC : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GADMJCBBMLC__CTOR_OFFSET))(this);
	}
};
