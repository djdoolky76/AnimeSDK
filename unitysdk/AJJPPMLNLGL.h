#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define AJJPPMLNLGL__CTOR_OFFSET UNITYSDK_OFFSET(0x1381E550)

inline static constexpr unsigned int AJJPPMLNLGL_TypeDefinitionIndex = 94115;

class AJJPPMLNLGL : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJJPPMLNLGL__CTOR_OFFSET))(this);
	}
};
