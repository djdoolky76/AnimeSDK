#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Cutscene/TimelineHideModuleKind.h"

class BD8AF9909813CC3C;

#define F882D434A3A7A2AB_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xC1E4910)

inline static constexpr unsigned int F882D434A3A7A2AB_TypeDefinitionIndex = 11904;

class F882D434A3A7A2AB : public ::System::Object
{
public:
	static ::BD8AF9909813CC3C* E84542482F940AEF(::miHoYo::HYG::Cutscene::TimelineHideModuleKind E5BF7136563FAB18)
	{
		return ((::BD8AF9909813CC3C*(*)(::miHoYo::HYG::Cutscene::TimelineHideModuleKind))((::PBYTE)hIl2Cpp + F882D434A3A7A2AB_E84542482F940AEF_OFFSET))(E5BF7136563FAB18);
	}
};
