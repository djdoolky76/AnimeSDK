#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class MHMOHBECDMG_PAOPFKCBKHF;

#define MHMOHBECDMG_OKGGNENHGJI_EIJBMNJFLPF_OFFSET UNITYSDK_OFFSET(0x15EB3E70)
#define MHMOHBECDMG_OKGGNENHGJI__CTOR_OFFSET UNITYSDK_OFFSET(0x15EB3E60)

inline static constexpr unsigned int MHMOHBECDMG_OKGGNENHGJI_TypeDefinitionIndex = 71017;

class MHMOHBECDMG_OKGGNENHGJI : public ::System::Object
{
public:
	::MHMOHBECDMG_PAOPFKCBKHF* FKJKLFMLNDC; // 0x10
	::MoleMole::FishCameraConfig KGKPEAFMJNE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_OKGGNENHGJI__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData EIJBMNJFLPF()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_OKGGNENHGJI_EIJBMNJFLPF_OFFSET))(this);
	}
};
