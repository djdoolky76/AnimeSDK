#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_PBD_SETBATCHSOLVERJOBS_OFFSET UNITYSDK_OFFSET(0x2173F620)
#define UNITYENGINE_PBD__CTOR_OFFSET UNITYSDK_OFFSET(0x2173F630)

namespace UnityEngine
{
	inline static constexpr unsigned int PBD_TypeDefinitionIndex = 18879;

	class PBD : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PBD__CTOR_OFFSET))(this);
		}

		static ::System::Void SetBatchSolverJobs(::System::Boolean use)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PBD_SETBATCHSOLVERJOBS_OFFSET))(use);
		}
	};
}
