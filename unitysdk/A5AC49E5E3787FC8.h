#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/Condition/ConditionFinishType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ConditionModuleType.h"

namespace HYGProtoTool::Condition { class DetailCondition; }
namespace Proto { class Condition; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class ConditionInfoBase; }

#define A5AC49E5E3787FC8_A3C8BEF60C23CE13_OFFSET UNITYSDK_OFFSET(0x8BC8890)
#define A5AC49E5E3787FC8_A81396FA6DCC7CED_OFFSET UNITYSDK_OFFSET(0x8BC87D0)
#define A5AC49E5E3787FC8_B5B3C9CB09CC02B1_OFFSET UNITYSDK_OFFSET(0x8BC8950)
#define A5AC49E5E3787FC8_B7C0595871469E00_OFFSET UNITYSDK_OFFSET(0x8BC8710)
#define A5AC49E5E3787FC8_B80C4EE363FA9B91_OFFSET UNITYSDK_OFFSET(0x8BC8590)
#define A5AC49E5E3787FC8_BA342E9DFE38FE15_OFFSET UNITYSDK_OFFSET(0x8BC8A10)
#define A5AC49E5E3787FC8_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x8BC8C20)
#define A5AC49E5E3787FC8_ED8D08BE8320235C_OFFSET UNITYSDK_OFFSET(0x8BC8E50)
#define A5AC49E5E3787FC8_F1088C16DF647325_OFFSET UNITYSDK_OFFSET(0x8BC8650)
#define A5AC49E5E3787FC8_F4F222F650C0652A_OFFSET UNITYSDK_OFFSET(0x8BC8B80)
#define A5AC49E5E3787FC8_F8ABE1E802528078_OFFSET UNITYSDK_OFFSET(0x8BC8AC0)

inline static constexpr unsigned int A5AC49E5E3787FC8_TypeDefinitionIndex = 20740;

class A5AC49E5E3787FC8 : public ::System::Object
{
public:
	static ::System::Boolean B80C4EE363FA9B91(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A5AC49E5E3787FC8_B80C4EE363FA9B91_OFFSET))(FB8DE5CB89BC8E69);
	}

	static ::System::Boolean F1088C16DF647325(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A5AC49E5E3787FC8_F1088C16DF647325_OFFSET))(FB8DE5CB89BC8E69);
	}

	static ::System::Boolean B7C0595871469E00(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A5AC49E5E3787FC8_B7C0595871469E00_OFFSET))(FB8DE5CB89BC8E69);
	}

	static ::System::Boolean A81396FA6DCC7CED(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A5AC49E5E3787FC8_A81396FA6DCC7CED_OFFSET))(FB8DE5CB89BC8E69);
	}

	static ::System::Boolean A3C8BEF60C23CE13(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A5AC49E5E3787FC8_A3C8BEF60C23CE13_OFFSET))(FB8DE5CB89BC8E69);
	}

	static ::System::Boolean B5B3C9CB09CC02B1(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A5AC49E5E3787FC8_B5B3C9CB09CC02B1_OFFSET))(FB8DE5CB89BC8E69);
	}

	static ::System::Boolean BA342E9DFE38FE15(::System::UInt32 E7485E8D131A97C7)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A5AC49E5E3787FC8_BA342E9DFE38FE15_OFFSET))(E7485E8D131A97C7);
	}

	static ::System::Boolean F8ABE1E802528078(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A5AC49E5E3787FC8_F8ABE1E802528078_OFFSET))(FB8DE5CB89BC8E69);
	}

	static ::System::Boolean F4F222F650C0652A(::System::UInt32 FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A5AC49E5E3787FC8_F4F222F650C0652A_OFFSET))(FB8DE5CB89BC8E69);
	}

	static ::miHoYo::HYG::ConditionInfoBase* E84542482F940AEF(::miHoYo::HYG::ConditionModuleType AFF3DFF529E6FCD7, ::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::Proto::Condition* AFDB37871CED39E1, ::System::Action_1<::System::UInt64>* E85323CF2D84D60D)
	{
		return ((::miHoYo::HYG::ConditionInfoBase*(*)(::miHoYo::HYG::ConditionModuleType, ::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*, ::System::Action_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + A5AC49E5E3787FC8_E84542482F940AEF_OFFSET))(AFF3DFF529E6FCD7, A6621F4F7CDB2620, AFDB37871CED39E1, E85323CF2D84D60D);
	}

	static ::System::Boolean ED8D08BE8320235C(::System::UInt32 E7485E8D131A97C7)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A5AC49E5E3787FC8_ED8D08BE8320235C_OFFSET))(E7485E8D131A97C7);
	}
};
