#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define JIPAKMPGPLO__CTOR_OFFSET UNITYSDK_OFFSET(0x16B52270)

inline static constexpr unsigned int JIPAKMPGPLO_TypeDefinitionIndex = 61695;

class JIPAKMPGPLO : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPAKMPGPLO__CTOR_OFFSET))(this);
	}
};
