#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TaskMemoNodeData.h"

class BNewTaskStepCfg;
namespace System { class String; }

#define SEASONTASKMEMONODEDATA_BUILDACTIVITYOPENTIMETITLE_OFFSET UNITYSDK_OFFSET(0x8591C00)
#define SEASONTASKMEMONODEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8591AD0)

inline static constexpr unsigned int SeasonTaskMemoNodeData_TypeDefinitionIndex = 39;

class SeasonTaskMemoNodeData : public ::TaskMemoNodeData
{
public:
	::System::Void _ctor(::BNewTaskStepCfg* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::BNewTaskStepCfg*))((::PBYTE)hIl2Cpp + SEASONTASKMEMONODEDATA__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::String* BuildActivityOpenTimeTitle()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SEASONTASKMEMONODEDATA_BUILDACTIVITYOPENTIMETITLE_OFFSET))(this);
	}
};
