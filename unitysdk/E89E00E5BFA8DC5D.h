#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/Condition/ConditionFinishType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ConditionInfoType.h"

class B46F79FFC1484215;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG { class ConditionInfoBase; }

#define E89E00E5BFA8DC5D__CTOR_OFFSET UNITYSDK_OFFSET(0x9FE5DD0)

inline static constexpr unsigned int E89E00E5BFA8DC5D_TypeDefinitionIndex = 23605;

struct alignas(8) E89E00E5BFA8DC5D
{
	::miHoYo::HYG::ConditionInfoType A0FFCB57B4EB9E4E; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* B3CEBBE20F43BC7E; // 0x18
	::System::Func_2<::HYGProtoTool::Condition::ConditionFinishType, ::System::Boolean>* A63A2A88E689EBE1; // 0x20
	::System::Func_1<::miHoYo::HYG::ConditionInfoBase*>* FE6840221F6476C1; // 0x28
	::System::Func_1<::B46F79FFC1484215*>* E4BDEE78493C4909; // 0x30

	::System::Void _ctor(::miHoYo::HYG::ConditionInfoType A67989379FA52422, ::System::String* E785F345EFCA6335, ::System::Func_2<::HYGProtoTool::Condition::ConditionFinishType, ::System::Boolean>* AA307A265394B8E3, ::System::Func_1<::miHoYo::HYG::ConditionInfoBase*>* E67C943AF6BC45EF, ::System::Func_1<::B46F79FFC1484215*>* E4BCC2DBB27E37C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ConditionInfoType, ::System::String*, ::System::Func_2<::HYGProtoTool::Condition::ConditionFinishType, ::System::Boolean>*, ::System::Func_1<::miHoYo::HYG::ConditionInfoBase*>*, ::System::Func_1<::B46F79FFC1484215*>*))((::PBYTE)hIl2Cpp + E89E00E5BFA8DC5D__CTOR_OFFSET))(this, A67989379FA52422, E785F345EFCA6335, AA307A265394B8E3, E67C943AF6BC45EF, E4BCC2DBB27E37C5);
	}
};
