#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/Condition/ConditionFinishType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ConditionInfoType.h"

class A86E16CEC5972C2F;
namespace HYGProtoTool::Condition { class DetailCondition; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class ConditionInfoBase; }

#define EC4907AB5BF2C1F1_A3FF96873EF3115D_OFFSET UNITYSDK_OFFSET(0xB7DDE00)
#define EC4907AB5BF2C1F1_A4EF594CFD52059F_OFFSET UNITYSDK_OFFSET(0xB7DEBB0)
#define EC4907AB5BF2C1F1_B0774CE49B7B2BA5_OFFSET UNITYSDK_OFFSET(0xB7DE0A0)
#define EC4907AB5BF2C1F1_B8DA676690E7BE87_OFFSET UNITYSDK_OFFSET(0xB7DE950)
#define EC4907AB5BF2C1F1_BE4037E7633AFCC0_OFFSET UNITYSDK_OFFSET(0xB7DE6B0)
#define EC4907AB5BF2C1F1_E5B94ECB5514AA47_OFFSET UNITYSDK_OFFSET(0xB7DE830)
#define EC4907AB5BF2C1F1_EB34C85B29C6A188_OFFSET UNITYSDK_OFFSET(0xB7DE1C0)
#define EC4907AB5BF2C1F1_F4F62D854C26653E_OFFSET UNITYSDK_OFFSET(0xB7DE4F0)
#define EC4907AB5BF2C1F1_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB7DEAB0)
#define EC4907AB5BF2C1F1_F8ED3B2F5F6C82F4_OFFSET UNITYSDK_OFFSET(0xB7DDE10)
#define EC4907AB5BF2C1F1_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB7DE5A0)
#define EC4907AB5BF2C1F1_FE6840221F6476C1_OFFSET UNITYSDK_OFFSET(0xB7DE9F0)
#define EC4907AB5BF2C1F1__CTOR_OFFSET UNITYSDK_OFFSET(0xB7DDDF0)

inline static constexpr unsigned int EC4907AB5BF2C1F1_TypeDefinitionIndex = 8934;

class EC4907AB5BF2C1F1 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>* A8A434C1ADB0A66A; // 0x10
	::System::Action_2<::System::UInt64, ::System::Boolean>* A4F2D24ED7060064; // 0x18
	::A86E16CEC5972C2F* B2D68C293358259C; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC4907AB5BF2C1F1__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::ConditionInfoType A3FF96873EF3115D()
	{
		return ((::miHoYo::HYG::ConditionInfoType(*)(::PVOID))((::PBYTE)hIl2Cpp + EC4907AB5BF2C1F1_A3FF96873EF3115D_OFFSET))(this);
	}

	::System::Void F8ED3B2F5F6C82F4(::System::UInt32 F6551991E808B202, ::System::UInt32 F499E4AEB84D467D)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + EC4907AB5BF2C1F1_F8ED3B2F5F6C82F4_OFFSET))(this, F6551991E808B202, F499E4AEB84D467D);
	}

	::System::Void EB34C85B29C6A188(::miHoYo::HYG::ConditionInfoBase* B3024CD6CFE45067, ::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ConditionInfoBase*, ::HYGProtoTool::Condition::DetailCondition*, ::System::UInt64))((::PBYTE)hIl2Cpp + EC4907AB5BF2C1F1_EB34C85B29C6A188_OFFSET))(this, B3024CD6CFE45067, A6621F4F7CDB2620, FACD45542242DFC4);
	}

	::System::Void F4F62D854C26653E(::A86E16CEC5972C2F* E5EBD6BC79F26370, ::System::Action_2<::System::UInt64, ::System::Boolean>* E339FF3355B2A022)
	{
		return ((::System::Void(*)(::PVOID, ::A86E16CEC5972C2F*, ::System::Action_2<::System::UInt64, ::System::Boolean>*))((::PBYTE)hIl2Cpp + EC4907AB5BF2C1F1_F4F62D854C26653E_OFFSET))(this, E5EBD6BC79F26370, E339FF3355B2A022);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC4907AB5BF2C1F1_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void BE4037E7633AFCC0(::miHoYo::HYG::ConditionInfoBase* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ConditionInfoBase*))((::PBYTE)hIl2Cpp + EC4907AB5BF2C1F1_BE4037E7633AFCC0_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void E5B94ECB5514AA47()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC4907AB5BF2C1F1_E5B94ECB5514AA47_OFFSET))(this);
	}

	static ::System::Boolean B8DA676690E7BE87(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + EC4907AB5BF2C1F1_B8DA676690E7BE87_OFFSET))(FB8DE5CB89BC8E69);
	}

	static ::miHoYo::HYG::ConditionInfoBase* FE6840221F6476C1()
	{
		return ((::miHoYo::HYG::ConditionInfoBase*(*)())((::PBYTE)hIl2Cpp + EC4907AB5BF2C1F1_FE6840221F6476C1_OFFSET))();
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC4907AB5BF2C1F1_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void A4EF594CFD52059F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC4907AB5BF2C1F1_A4EF594CFD52059F_OFFSET))(this);
	}

	::System::Boolean B0774CE49B7B2BA5(::System::UInt32 F499E4AEB84D467D, ::System::UInt64& FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64&))((::PBYTE)hIl2Cpp + EC4907AB5BF2C1F1_B0774CE49B7B2BA5_OFFSET))(this, F499E4AEB84D467D, FACD45542242DFC4);
	}
};
