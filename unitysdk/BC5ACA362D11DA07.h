#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/Condition/ConditionFinishType.h"
#include "unitysdk/Proto/PlayerInteractionType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ConditionInfoType.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class A86E16CEC5972C2F;
class A9E163C6FFAD3272;
namespace HYGProtoTool::Condition { class DetailCondition; }
namespace Proto { class PlayerInteractionExtension; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class ConditionInfoBase; }

#define BC5ACA362D11DA07_A3FF96873EF3115D_OFFSET UNITYSDK_OFFSET(0xC585BD0)
#define BC5ACA362D11DA07_A4EF594CFD52059F_OFFSET UNITYSDK_OFFSET(0xC583E30)
#define BC5ACA362D11DA07_B7B7C498ADFA23A1_OFFSET UNITYSDK_OFFSET(0xC585980)
#define BC5ACA362D11DA07_B8DA676690E7BE87_OFFSET UNITYSDK_OFFSET(0xC585BF0)
#define BC5ACA362D11DA07_BE4037E7633AFCC0_OFFSET UNITYSDK_OFFSET(0xC583B80)
#define BC5ACA362D11DA07_E5B94ECB5514AA47_OFFSET UNITYSDK_OFFSET(0xC585C90)
#define BC5ACA362D11DA07_E6352E58634256E5_OFFSET UNITYSDK_OFFSET(0xC584120)
#define BC5ACA362D11DA07_E667CEC93028B629_OFFSET UNITYSDK_OFFSET(0xC584760)
#define BC5ACA362D11DA07_EAA5A3D6CB15ED4F_OFFSET UNITYSDK_OFFSET(0xC5850B0)
#define BC5ACA362D11DA07_EB34C85B29C6A188_OFFSET UNITYSDK_OFFSET(0xC584B00)
#define BC5ACA362D11DA07_F2E7857DD60D5E26_OFFSET UNITYSDK_OFFSET(0xC585410)
#define BC5ACA362D11DA07_F4F62D854C26653E_OFFSET UNITYSDK_OFFSET(0xC585B20)
#define BC5ACA362D11DA07_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xC584850)
#define BC5ACA362D11DA07_F97CD9DEBF601D97_OFFSET UNITYSDK_OFFSET(0xC584E20)
#define BC5ACA362D11DA07_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xC5849F0)
#define BC5ACA362D11DA07_FE6840221F6476C1_OFFSET UNITYSDK_OFFSET(0xC584950)
#define BC5ACA362D11DA07__CTOR_OFFSET UNITYSDK_OFFSET(0xC585BE0)

inline static constexpr unsigned int BC5ACA362D11DA07_TypeDefinitionIndex = 13258;

class BC5ACA362D11DA07 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::Proto::PlayerInteractionType, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::A9E163C6FFAD3272*>*>* B387A38ADD263844; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC5ACA362D11DA07__CTOR_OFFSET))(this);
	}

	::System::Void BE4037E7633AFCC0(::miHoYo::HYG::ConditionInfoBase* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ConditionInfoBase*))((::PBYTE)hIl2Cpp + BC5ACA362D11DA07_BE4037E7633AFCC0_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void A4EF594CFD52059F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC5ACA362D11DA07_A4EF594CFD52059F_OFFSET))(this);
	}

	::System::Void E6352E58634256E5(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + BC5ACA362D11DA07_E6352E58634256E5_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC5ACA362D11DA07_F86C5D467503C278_OFFSET))(this);
	}

	static ::miHoYo::HYG::ConditionInfoBase* FE6840221F6476C1()
	{
		return ((::miHoYo::HYG::ConditionInfoBase*(*)())((::PBYTE)hIl2Cpp + BC5ACA362D11DA07_FE6840221F6476C1_OFFSET))();
	}

	::System::Boolean E667CEC93028B629(::Proto::PlayerInteractionType F001312809ED3B48, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::A9E163C6FFAD3272*>*& EF30CD605774051C)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerInteractionType, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::A9E163C6FFAD3272*>*&))((::PBYTE)hIl2Cpp + BC5ACA362D11DA07_E667CEC93028B629_OFFSET))(this, F001312809ED3B48, EF30CD605774051C);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC5ACA362D11DA07_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void EB34C85B29C6A188(::miHoYo::HYG::ConditionInfoBase* B3024CD6CFE45067, ::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ConditionInfoBase*, ::HYGProtoTool::Condition::DetailCondition*, ::System::UInt64))((::PBYTE)hIl2Cpp + BC5ACA362D11DA07_EB34C85B29C6A188_OFFSET))(this, B3024CD6CFE45067, A6621F4F7CDB2620, FACD45542242DFC4);
	}

	::System::Void EAA5A3D6CB15ED4F(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + BC5ACA362D11DA07_EAA5A3D6CB15ED4F_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	static ::System::Boolean F2E7857DD60D5E26(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485, ::miHoYo::HYG::Entities::Entity& B95326EA3979C60E)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + BC5ACA362D11DA07_F2E7857DD60D5E26_OFFSET))(F292D0538C50B485, B95326EA3979C60E);
	}

	::System::Void F4F62D854C26653E(::A86E16CEC5972C2F* E5EBD6BC79F26370, ::System::Action_2<::System::UInt64, ::System::Boolean>* E339FF3355B2A022)
	{
		return ((::System::Void(*)(::PVOID, ::A86E16CEC5972C2F*, ::System::Action_2<::System::UInt64, ::System::Boolean>*))((::PBYTE)hIl2Cpp + BC5ACA362D11DA07_F4F62D854C26653E_OFFSET))(this, E5EBD6BC79F26370, E339FF3355B2A022);
	}

	::miHoYo::HYG::ConditionInfoType A3FF96873EF3115D()
	{
		return ((::miHoYo::HYG::ConditionInfoType(*)(::PVOID))((::PBYTE)hIl2Cpp + BC5ACA362D11DA07_A3FF96873EF3115D_OFFSET))(this);
	}

	static ::System::Boolean B7B7C498ADFA23A1(::System::UInt32 BC7D76F1C7491BAD)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BC5ACA362D11DA07_B7B7C498ADFA23A1_OFFSET))(BC7D76F1C7491BAD);
	}

	static ::A9E163C6FFAD3272* F97CD9DEBF601D97(::Proto::PlayerInteractionExtension* A53D49E57A347D27)
	{
		return ((::A9E163C6FFAD3272*(*)(::Proto::PlayerInteractionExtension*))((::PBYTE)hIl2Cpp + BC5ACA362D11DA07_F97CD9DEBF601D97_OFFSET))(A53D49E57A347D27);
	}

	static ::System::Boolean B8DA676690E7BE87(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + BC5ACA362D11DA07_B8DA676690E7BE87_OFFSET))(FB8DE5CB89BC8E69);
	}

	::System::Void E5B94ECB5514AA47()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC5ACA362D11DA07_E5B94ECB5514AA47_OFFSET))(this);
	}
};
