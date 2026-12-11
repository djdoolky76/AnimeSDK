#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/Condition/ConditionFinishType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ConditionInfoType.h"

class A86E16CEC5972C2F;
namespace HYGProtoTool::Condition { class DetailCondition; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG { class ConditionInfoBase; }

#define A0DFBF3EAECA9981_A3FF96873EF3115D_OFFSET UNITYSDK_OFFSET(0xB7A5800)
#define A0DFBF3EAECA9981_A4EF594CFD52059F_OFFSET UNITYSDK_OFFSET(0xB7A5F70)
#define A0DFBF3EAECA9981_B8DA676690E7BE87_OFFSET UNITYSDK_OFFSET(0xB7A58C0)
#define A0DFBF3EAECA9981_BE4037E7633AFCC0_OFFSET UNITYSDK_OFFSET(0xB7A5D30)
#define A0DFBF3EAECA9981_E344EF53D040196F_OFFSET UNITYSDK_OFFSET(0xB7A53B0)
#define A0DFBF3EAECA9981_E5B94ECB5514AA47_OFFSET UNITYSDK_OFFSET(0xB7A5290)
#define A0DFBF3EAECA9981_EB34C85B29C6A188_OFFSET UNITYSDK_OFFSET(0xB7A5A70)
#define A0DFBF3EAECA9981_F4F62D854C26653E_OFFSET UNITYSDK_OFFSET(0xB7A5EC0)
#define A0DFBF3EAECA9981_F7A84EB4F11A7F5A_OFFSET UNITYSDK_OFFSET(0xB7A5700)
#define A0DFBF3EAECA9981_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB7A5970)
#define A0DFBF3EAECA9981_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB7A5180)
#define A0DFBF3EAECA9981_FE6840221F6476C1_OFFSET UNITYSDK_OFFSET(0xB7A5820)
#define A0DFBF3EAECA9981__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A5810)

inline static constexpr unsigned int A0DFBF3EAECA9981_TypeDefinitionIndex = 8780;

class A0DFBF3EAECA9981 : public ::System::Object
{
public:
	::A86E16CEC5972C2F* B2D68C293358259C; // 0x10
	::System::Action_2<::System::UInt64, ::System::Boolean>* A4F2D24ED7060064; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::HashSet_1<::System::UInt64>*>* EC31F0536663A770; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0DFBF3EAECA9981__CTOR_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0DFBF3EAECA9981_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void E5B94ECB5514AA47()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0DFBF3EAECA9981_E5B94ECB5514AA47_OFFSET))(this);
	}

	::System::Void E344EF53D040196F(::System::UInt64 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0DFBF3EAECA9981_E344EF53D040196F_OFFSET))(this, F91819856C862CCF);
	}

	::miHoYo::HYG::ConditionInfoType A3FF96873EF3115D()
	{
		return ((::miHoYo::HYG::ConditionInfoType(*)(::PVOID))((::PBYTE)hIl2Cpp + A0DFBF3EAECA9981_A3FF96873EF3115D_OFFSET))(this);
	}

	static ::miHoYo::HYG::ConditionInfoBase* FE6840221F6476C1()
	{
		return ((::miHoYo::HYG::ConditionInfoBase*(*)())((::PBYTE)hIl2Cpp + A0DFBF3EAECA9981_FE6840221F6476C1_OFFSET))();
	}

	static ::System::Boolean B8DA676690E7BE87(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A0DFBF3EAECA9981_B8DA676690E7BE87_OFFSET))(FB8DE5CB89BC8E69);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0DFBF3EAECA9981_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void EB34C85B29C6A188(::miHoYo::HYG::ConditionInfoBase* B3024CD6CFE45067, ::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ConditionInfoBase*, ::HYGProtoTool::Condition::DetailCondition*, ::System::UInt64))((::PBYTE)hIl2Cpp + A0DFBF3EAECA9981_EB34C85B29C6A188_OFFSET))(this, B3024CD6CFE45067, A6621F4F7CDB2620, FACD45542242DFC4);
	}

	::System::Boolean F7A84EB4F11A7F5A(::System::UInt64 E87A1145560CBD67, ::System::Collections::Generic::HashSet_1<::System::UInt64>*& F3E4189A456A87AD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::HashSet_1<::System::UInt64>*&))((::PBYTE)hIl2Cpp + A0DFBF3EAECA9981_F7A84EB4F11A7F5A_OFFSET))(this, E87A1145560CBD67, F3E4189A456A87AD);
	}

	::System::Void BE4037E7633AFCC0(::miHoYo::HYG::ConditionInfoBase* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ConditionInfoBase*))((::PBYTE)hIl2Cpp + A0DFBF3EAECA9981_BE4037E7633AFCC0_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void F4F62D854C26653E(::A86E16CEC5972C2F* E5EBD6BC79F26370, ::System::Action_2<::System::UInt64, ::System::Boolean>* E339FF3355B2A022)
	{
		return ((::System::Void(*)(::PVOID, ::A86E16CEC5972C2F*, ::System::Action_2<::System::UInt64, ::System::Boolean>*))((::PBYTE)hIl2Cpp + A0DFBF3EAECA9981_F4F62D854C26653E_OFFSET))(this, E5EBD6BC79F26370, E339FF3355B2A022);
	}

	::System::Void A4EF594CFD52059F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0DFBF3EAECA9981_A4EF594CFD52059F_OFFSET))(this);
	}
};
