#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/Condition/ConditionFinishType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ConditionInfoType.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class A86E16CEC5972C2F;
class F4B59A1991434AF5;
namespace HYGProtoTool::Condition { class DetailCondition; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG { class ConditionInfoBase; }

#define B840849FC93D4B35_A3FF96873EF3115D_OFFSET UNITYSDK_OFFSET(0xC8D3D40)
#define B840849FC93D4B35_A4EF594CFD52059F_OFFSET UNITYSDK_OFFSET(0xC8D3AB0)
#define B840849FC93D4B35_B8D326EB5301E04F_OFFSET UNITYSDK_OFFSET(0xC8D49F0)
#define B840849FC93D4B35_B8DA676690E7BE87_OFFSET UNITYSDK_OFFSET(0xC8D4950)
#define B840849FC93D4B35_BE4037E7633AFCC0_OFFSET UNITYSDK_OFFSET(0xC8D3D60)
#define B840849FC93D4B35_E5B94ECB5514AA47_OFFSET UNITYSDK_OFFSET(0xC8D46D0)
#define B840849FC93D4B35_EB34C85B29C6A188_OFFSET UNITYSDK_OFFSET(0xC8D4310)
#define B840849FC93D4B35_F4F62D854C26653E_OFFSET UNITYSDK_OFFSET(0xC8D48A0)
#define B840849FC93D4B35_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xC8D3F70)
#define B840849FC93D4B35_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xC8D3E60)
#define B840849FC93D4B35_FE6840221F6476C1_OFFSET UNITYSDK_OFFSET(0xC8D3C80)
#define B840849FC93D4B35_FE85CF6A6493ECD5_OFFSET UNITYSDK_OFFSET(0xC8D4070)
#define B840849FC93D4B35__CTOR_OFFSET UNITYSDK_OFFSET(0xC8D3D50)

inline static constexpr unsigned int B840849FC93D4B35_TypeDefinitionIndex = 14748;

class B840849FC93D4B35 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::F4B59A1991434AF5*>* B94BC7ECA5B37BCE; // 0x10
	::System::Action_2<::System::UInt64, ::System::Boolean>* A4F2D24ED7060064; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B840849FC93D4B35__CTOR_OFFSET))(this);
	}

	::System::Void A4EF594CFD52059F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B840849FC93D4B35_A4EF594CFD52059F_OFFSET))(this);
	}

	static ::miHoYo::HYG::ConditionInfoBase* FE6840221F6476C1()
	{
		return ((::miHoYo::HYG::ConditionInfoBase*(*)())((::PBYTE)hIl2Cpp + B840849FC93D4B35_FE6840221F6476C1_OFFSET))();
	}

	::miHoYo::HYG::ConditionInfoType A3FF96873EF3115D()
	{
		return ((::miHoYo::HYG::ConditionInfoType(*)(::PVOID))((::PBYTE)hIl2Cpp + B840849FC93D4B35_A3FF96873EF3115D_OFFSET))(this);
	}

	::System::Void BE4037E7633AFCC0(::miHoYo::HYG::ConditionInfoBase* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ConditionInfoBase*))((::PBYTE)hIl2Cpp + B840849FC93D4B35_BE4037E7633AFCC0_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B840849FC93D4B35_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B840849FC93D4B35_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void FE85CF6A6493ECD5(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + B840849FC93D4B35_FE85CF6A6493ECD5_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void EB34C85B29C6A188(::miHoYo::HYG::ConditionInfoBase* B3024CD6CFE45067, ::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ConditionInfoBase*, ::HYGProtoTool::Condition::DetailCondition*, ::System::UInt64))((::PBYTE)hIl2Cpp + B840849FC93D4B35_EB34C85B29C6A188_OFFSET))(this, B3024CD6CFE45067, A6621F4F7CDB2620, FACD45542242DFC4);
	}

	::System::Void E5B94ECB5514AA47()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B840849FC93D4B35_E5B94ECB5514AA47_OFFSET))(this);
	}

	::System::Void F4F62D854C26653E(::A86E16CEC5972C2F* E5EBD6BC79F26370, ::System::Action_2<::System::UInt64, ::System::Boolean>* E339FF3355B2A022)
	{
		return ((::System::Void(*)(::PVOID, ::A86E16CEC5972C2F*, ::System::Action_2<::System::UInt64, ::System::Boolean>*))((::PBYTE)hIl2Cpp + B840849FC93D4B35_F4F62D854C26653E_OFFSET))(this, E5EBD6BC79F26370, E339FF3355B2A022);
	}

	static ::System::Boolean B8DA676690E7BE87(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + B840849FC93D4B35_B8DA676690E7BE87_OFFSET))(FB8DE5CB89BC8E69);
	}

	::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt64, ::F4B59A1991434AF5*>>* B8D326EB5301E04F()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt64, ::F4B59A1991434AF5*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B840849FC93D4B35_B8D326EB5301E04F_OFFSET))(this);
	}
};
