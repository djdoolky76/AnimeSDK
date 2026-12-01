#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGBKDFNOMDI.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/ValueType.h"

#define LBIDJMIFGCF__CTOR_OFFSET UNITYSDK_OFFSET(0x83C950)

inline static constexpr unsigned int LBIDJMIFGCF_TypeDefinitionIndex = 64547;

struct alignas(4) LBIDJMIFGCF
{
	::FGBKDFNOMDI CMGIMPKCNLO; // 0x10
	::PipelineCamera::WorldBasicCameraData GMJMIFJIJMN; // 0x64

	::System::Void _ctor(::FGBKDFNOMDI FKMOMMJIFFL, ::PipelineCamera::WorldBasicCameraData AAAHGNDPJFJ)
	{
		return ((::System::Void(*)(::PVOID, ::FGBKDFNOMDI, ::PipelineCamera::WorldBasicCameraData))((::PBYTE)hIl2Cpp + LBIDJMIFGCF__CTOR_OFFSET))(this, FKMOMMJIFFL, AAAHGNDPJFJ);
	}
};
