#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BTrackerCfg;
namespace HYGProtoTool::Condition { class DetailCondition; }

#define BD3C986800EBDAA9_FB8DE5CB89BC8E69_OFFSET UNITYSDK_OFFSET(0x8709C80)

inline static constexpr unsigned int BD3C986800EBDAA9_TypeDefinitionIndex = 19096;

class BD3C986800EBDAA9 : public ::System::Object
{
public:
	static ::HYGProtoTool::Condition::DetailCondition* FB8DE5CB89BC8E69(::BTrackerCfg* A8BA3DF72DCA74F3)
	{
		return ((::HYGProtoTool::Condition::DetailCondition*(*)(::BTrackerCfg*))((::PBYTE)hIl2Cpp + BD3C986800EBDAA9_FB8DE5CB89BC8E69_OFFSET))(A8BA3DF72DCA74F3);
	}
};
