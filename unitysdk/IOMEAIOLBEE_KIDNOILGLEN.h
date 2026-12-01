#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class VNoiseSettings; }

#define IOMEAIOLBEE_KIDNOILGLEN_NBMLCLDMBEM_OFFSET UNITYSDK_OFFSET(0x146FE640)
#define IOMEAIOLBEE_KIDNOILGLEN__CTOR_OFFSET UNITYSDK_OFFSET(0x146FE630)

inline static constexpr unsigned int IOMEAIOLBEE_KIDNOILGLEN_TypeDefinitionIndex = 49993;

class IOMEAIOLBEE_KIDNOILGLEN : public ::System::Object
{
public:
	::MoleMole::Cameras::VNoiseSettings* PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMEAIOLBEE_KIDNOILGLEN__CTOR_OFFSET))(this);
	}

	::System::Void NBMLCLDMBEM(::MoleMole::Cameras::VNoiseSettings* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::VNoiseSettings*))((::PBYTE)hIl2Cpp + IOMEAIOLBEE_KIDNOILGLEN_NBMLCLDMBEM_OFFSET))(this, HBJOMBHDEDL);
	}
};
