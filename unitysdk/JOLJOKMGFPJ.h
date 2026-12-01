#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class IMFDMNPCEPF;
namespace MoleMole::Vehicle { class VehicleTestCameraMono; }
namespace UnityEngine { class Transform; }

#define JOLJOKMGFPJ_LBEMDJJAGNE_OFFSET UNITYSDK_OFFSET(0x10B74610)
#define JOLJOKMGFPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x6635D0)

inline static constexpr unsigned int JOLJOKMGFPJ_TypeDefinitionIndex = 56134;

struct alignas(8) JOLJOKMGFPJ
{
	::IMFDMNPCEPF* KGPHJOCEDIH; // 0x10
	::UnityEngine::Transform* AHGHHNNPJLL; // 0x18
	::MoleMole::Vehicle::VehicleTestCameraMono* JHGIBLBPCCG; // 0x20
	::System::Single OOFDJDDKKLE; // 0x28

	::System::Void _ctor(::MoleMole::Vehicle::VehicleTestCameraMono*& HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Vehicle::VehicleTestCameraMono*&))((::PBYTE)hIl2Cpp + JOLJOKMGFPJ__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	/*
	static ::PipelineCamera::WorldBasicCameraData LBEMDJJAGNE(::JOLJOKMGFPJ& NLIGAOIEMNM)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::JOLJOKMGFPJ&))((::PBYTE)hIl2Cpp + JOLJOKMGFPJ_LBEMDJJAGNE_OFFSET))(NLIGAOIEMNM);
	}
	*/
};
