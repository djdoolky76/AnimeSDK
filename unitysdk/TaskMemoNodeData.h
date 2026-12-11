#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DefaultMemoNodeData.h"

class BNewTaskStepCfg;

#define TASKMEMONODEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD4D44E0)
#define TASKMEMONODEDATA_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xD4D46C0)
#define TASKMEMONODEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD4D3FF0)
#define TASKMEMONODEDATA___IFIXBASEPROXY_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xD4D44D0)

inline static constexpr unsigned int TaskMemoNodeData_TypeDefinitionIndex = 18790;

class TaskMemoNodeData : public ::DefaultMemoNodeData
{
public:
	::System::Void _ctor(::BNewTaskStepCfg* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::BNewTaskStepCfg*))((::PBYTE)hIl2Cpp + TASKMEMONODEDATA__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Boolean __iFixBaseProxy_OnlyInSelfWorld()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + TASKMEMONODEDATA___IFIXBASEPROXY_ONLYINSELFWORLD_OFFSET))(this);
	}

	static ::TaskMemoNodeData* Create(::BNewTaskStepCfg* A9FF222B598023D1)
	{
		return ((::TaskMemoNodeData*(*)(::BNewTaskStepCfg*))((::PBYTE)hIl2Cpp + TASKMEMONODEDATA_CREATE_OFFSET))(A9FF222B598023D1);
	}

	::System::Boolean OnlyInSelfWorld()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + TASKMEMONODEDATA_ONLYINSELFWORLD_OFFSET))(this);
	}
};
