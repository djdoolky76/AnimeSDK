#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/Condition/ConditionFinishType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ClientEventType.h"
#include "unitysdk/miHoYo/HYG/ConditionInfoType.h"

class A86E16CEC5972C2F;
namespace HYGProtoTool::Condition { class DetailCondition; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG { class ConditionInfoBase; }

#define B315D7EB09CC28D8_A231A7C610CF06AC_OFFSET UNITYSDK_OFFSET(0xB7F5C70)
#define B315D7EB09CC28D8_A3FF96873EF3115D_OFFSET UNITYSDK_OFFSET(0xB7F6650)
#define B315D7EB09CC28D8_A4EF594CFD52059F_OFFSET UNITYSDK_OFFSET(0xB7F6520)
#define B315D7EB09CC28D8_A9414D2AEF883D04_OFFSET UNITYSDK_OFFSET(0xB7F61F0)
#define B315D7EB09CC28D8_B8DA676690E7BE87_OFFSET UNITYSDK_OFFSET(0xB7F5720)
#define B315D7EB09CC28D8_BE4037E7633AFCC0_OFFSET UNITYSDK_OFFSET(0xB7F5F40)
#define B315D7EB09CC28D8_E5B94ECB5514AA47_OFFSET UNITYSDK_OFFSET(0xB7F5E20)
#define B315D7EB09CC28D8_EB34C85B29C6A188_OFFSET UNITYSDK_OFFSET(0xB7F5880)
#define B315D7EB09CC28D8_F4F62D854C26653E_OFFSET UNITYSDK_OFFSET(0xB7F57D0)
#define B315D7EB09CC28D8_F7A84EB4F11A7F5A_OFFSET UNITYSDK_OFFSET(0xB7F6430)
#define B315D7EB09CC28D8_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB7F5620)
#define B315D7EB09CC28D8_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB7F6720)
#define B315D7EB09CC28D8_FE6840221F6476C1_OFFSET UNITYSDK_OFFSET(0xB7F6660)
#define B315D7EB09CC28D8__CTOR_OFFSET UNITYSDK_OFFSET(0xB7F5C60)

inline static constexpr unsigned int B315D7EB09CC28D8_TypeDefinitionIndex = 8988;

class B315D7EB09CC28D8 : public ::System::Object
{
public:
	::A86E16CEC5972C2F* B2D68C293358259C; // 0x10
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::ClientEventType, ::System::Collections::Generic::HashSet_1<::System::UInt64>*>* B459E2E8E1469676; // 0x18
	::System::Action_2<::System::UInt64, ::System::Boolean>* A4F2D24ED7060064; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B315D7EB09CC28D8__CTOR_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B315D7EB09CC28D8_F86C5D467503C278_OFFSET))(this);
	}

	static ::System::Boolean B8DA676690E7BE87(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + B315D7EB09CC28D8_B8DA676690E7BE87_OFFSET))(FB8DE5CB89BC8E69);
	}

	::System::Void F4F62D854C26653E(::A86E16CEC5972C2F* E5EBD6BC79F26370, ::System::Action_2<::System::UInt64, ::System::Boolean>* E339FF3355B2A022)
	{
		return ((::System::Void(*)(::PVOID, ::A86E16CEC5972C2F*, ::System::Action_2<::System::UInt64, ::System::Boolean>*))((::PBYTE)hIl2Cpp + B315D7EB09CC28D8_F4F62D854C26653E_OFFSET))(this, E5EBD6BC79F26370, E339FF3355B2A022);
	}

	::System::Void EB34C85B29C6A188(::miHoYo::HYG::ConditionInfoBase* B3024CD6CFE45067, ::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ConditionInfoBase*, ::HYGProtoTool::Condition::DetailCondition*, ::System::UInt64))((::PBYTE)hIl2Cpp + B315D7EB09CC28D8_EB34C85B29C6A188_OFFSET))(this, B3024CD6CFE45067, A6621F4F7CDB2620, FACD45542242DFC4);
	}

	::System::Boolean A231A7C610CF06AC(::miHoYo::HYG::ClientEventType ED882E57B79143AB)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ClientEventType))((::PBYTE)hIl2Cpp + B315D7EB09CC28D8_A231A7C610CF06AC_OFFSET))(this, ED882E57B79143AB);
	}

	::System::Void E5B94ECB5514AA47()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B315D7EB09CC28D8_E5B94ECB5514AA47_OFFSET))(this);
	}

	::System::Void BE4037E7633AFCC0(::miHoYo::HYG::ConditionInfoBase* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ConditionInfoBase*))((::PBYTE)hIl2Cpp + B315D7EB09CC28D8_BE4037E7633AFCC0_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void A9414D2AEF883D04(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B315D7EB09CC28D8_A9414D2AEF883D04_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Void A4EF594CFD52059F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B315D7EB09CC28D8_A4EF594CFD52059F_OFFSET))(this);
	}

	::miHoYo::HYG::ConditionInfoType A3FF96873EF3115D()
	{
		return ((::miHoYo::HYG::ConditionInfoType(*)(::PVOID))((::PBYTE)hIl2Cpp + B315D7EB09CC28D8_A3FF96873EF3115D_OFFSET))(this);
	}

	::System::Boolean F7A84EB4F11A7F5A(::miHoYo::HYG::ClientEventType B17296B5C88A8355, ::System::Collections::Generic::HashSet_1<::System::UInt64>*& F3E4189A456A87AD)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ClientEventType, ::System::Collections::Generic::HashSet_1<::System::UInt64>*&))((::PBYTE)hIl2Cpp + B315D7EB09CC28D8_F7A84EB4F11A7F5A_OFFSET))(this, B17296B5C88A8355, F3E4189A456A87AD);
	}

	static ::miHoYo::HYG::ConditionInfoBase* FE6840221F6476C1()
	{
		return ((::miHoYo::HYG::ConditionInfoBase*(*)())((::PBYTE)hIl2Cpp + B315D7EB09CC28D8_FE6840221F6476C1_OFFSET))();
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B315D7EB09CC28D8_F9F7B2FD87445509_OFFSET))(this);
	}
};
