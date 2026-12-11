#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ExecutableNode.h"

namespace miHoYo::HYG::Scripting { class FunctionOutput; }

#define MIHOYO_HYG_SCRIPTING_FUNCTIONOUTPUTNODE_GETFUNCTIONOUTPUT_OFFSET UNITYSDK_OFFSET(0x8675E30)
#define MIHOYO_HYG_SCRIPTING_FUNCTIONOUTPUTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8675F70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int FunctionOutputNode_TypeDefinitionIndex = 1839;

	class FunctionOutputNode : public ::miHoYo::HYG::Scripting::ExecutableNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONOUTPUTNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::FunctionOutput* GetFunctionOutput()
		{
			return ((::miHoYo::HYG::Scripting::FunctionOutput*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONOUTPUTNODE_GETFUNCTIONOUTPUT_OFFSET))(this);
		}
	};
}
