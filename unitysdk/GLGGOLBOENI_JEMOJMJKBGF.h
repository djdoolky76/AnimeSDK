#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define GLGGOLBOENI_JEMOJMJKBGF_DKBBMOBNADK_OFFSET UNITYSDK_OFFSET(0x13B9D2E0)
#define GLGGOLBOENI_JEMOJMJKBGF__CTOR_OFFSET UNITYSDK_OFFSET(0x13B9D2D0)

inline static constexpr unsigned int GLGGOLBOENI_JEMOJMJKBGF_TypeDefinitionIndex = 80979;

class GLGGOLBOENI_JEMOJMJKBGF : public ::System::Object
{
public:
	::System::Func_1<::PipelineCamera::WorldBasicCameraData>* KOOCEKNKGOL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_JEMOJMJKBGF__CTOR_OFFSET))(this);
	}

	::System::Boolean DKBBMOBNADK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_JEMOJMJKBGF_DKBBMOBNADK_OFFSET))(this);
	}
};
