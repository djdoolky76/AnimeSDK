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

#define F53931B09248CA9C_A3FF96873EF3115D_OFFSET UNITYSDK_OFFSET(0xC53F930)
#define F53931B09248CA9C_A4619D3874C27367_OFFSET UNITYSDK_OFFSET(0xC53F360)
#define F53931B09248CA9C_A4EF594CFD52059F_OFFSET UNITYSDK_OFFSET(0xC53F940)
#define F53931B09248CA9C_B8DA676690E7BE87_OFFSET UNITYSDK_OFFSET(0xC53FCD0)
#define F53931B09248CA9C_B9175DE01AD627EB_OFFSET UNITYSDK_OFFSET(0xC53F530)
#define F53931B09248CA9C_BE4037E7633AFCC0_OFFSET UNITYSDK_OFFSET(0xC53FA60)
#define F53931B09248CA9C_E5B94ECB5514AA47_OFFSET UNITYSDK_OFFSET(0xC53FD70)
#define F53931B09248CA9C_EB34C85B29C6A188_OFFSET UNITYSDK_OFFSET(0xC53EFC0)
#define F53931B09248CA9C_F4F62D854C26653E_OFFSET UNITYSDK_OFFSET(0xC53EE50)
#define F53931B09248CA9C_F7A84EB4F11A7F5A_OFFSET UNITYSDK_OFFSET(0xC53F830)
#define F53931B09248CA9C_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xC53ED50)
#define F53931B09248CA9C_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xC53F420)
#define F53931B09248CA9C_FE6840221F6476C1_OFFSET UNITYSDK_OFFSET(0xC53EF00)
#define F53931B09248CA9C__CTOR_OFFSET UNITYSDK_OFFSET(0xC53FCC0)

inline static constexpr unsigned int F53931B09248CA9C_TypeDefinitionIndex = 1419;

class F53931B09248CA9C : public ::System::Object
{
public:
	::System::Action_2<::System::UInt64, ::System::Boolean>* A4F2D24ED7060064; // 0x10
	::A86E16CEC5972C2F* B2D68C293358259C; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::HashSet_1<::System::UInt64>*>* A89E36597C06C7C7; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F53931B09248CA9C__CTOR_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F53931B09248CA9C_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void F4F62D854C26653E(::A86E16CEC5972C2F* E5EBD6BC79F26370, ::System::Action_2<::System::UInt64, ::System::Boolean>* E339FF3355B2A022)
	{
		return ((::System::Void(*)(::PVOID, ::A86E16CEC5972C2F*, ::System::Action_2<::System::UInt64, ::System::Boolean>*))((::PBYTE)hIl2Cpp + F53931B09248CA9C_F4F62D854C26653E_OFFSET))(this, E5EBD6BC79F26370, E339FF3355B2A022);
	}

	static ::miHoYo::HYG::ConditionInfoBase* FE6840221F6476C1()
	{
		return ((::miHoYo::HYG::ConditionInfoBase*(*)())((::PBYTE)hIl2Cpp + F53931B09248CA9C_FE6840221F6476C1_OFFSET))();
	}

	::System::Void EB34C85B29C6A188(::miHoYo::HYG::ConditionInfoBase* B3024CD6CFE45067, ::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ConditionInfoBase*, ::HYGProtoTool::Condition::DetailCondition*, ::System::UInt64))((::PBYTE)hIl2Cpp + F53931B09248CA9C_EB34C85B29C6A188_OFFSET))(this, B3024CD6CFE45067, A6621F4F7CDB2620, FACD45542242DFC4);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F53931B09248CA9C_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void B9175DE01AD627EB(::System::UInt32 F800D31CEDA323D4, ::System::Boolean A27E3D7DE75E7EB1)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + F53931B09248CA9C_B9175DE01AD627EB_OFFSET))(this, F800D31CEDA323D4, A27E3D7DE75E7EB1);
	}

	::miHoYo::HYG::ConditionInfoType A3FF96873EF3115D()
	{
		return ((::miHoYo::HYG::ConditionInfoType(*)(::PVOID))((::PBYTE)hIl2Cpp + F53931B09248CA9C_A3FF96873EF3115D_OFFSET))(this);
	}

	::System::Void A4EF594CFD52059F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F53931B09248CA9C_A4EF594CFD52059F_OFFSET))(this);
	}

	::System::Boolean F7A84EB4F11A7F5A(::System::UInt64 F6008AAEFF2C7686, ::System::Collections::Generic::HashSet_1<::System::UInt64>*& F3E4189A456A87AD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::HashSet_1<::System::UInt64>*&))((::PBYTE)hIl2Cpp + F53931B09248CA9C_F7A84EB4F11A7F5A_OFFSET))(this, F6008AAEFF2C7686, F3E4189A456A87AD);
	}

	::System::Void BE4037E7633AFCC0(::miHoYo::HYG::ConditionInfoBase* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ConditionInfoBase*))((::PBYTE)hIl2Cpp + F53931B09248CA9C_BE4037E7633AFCC0_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::UInt64 A4619D3874C27367(::System::UInt32 F800D31CEDA323D4, ::System::Boolean E7401F70C6F74C2A)
	{
		return ((::System::UInt64(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + F53931B09248CA9C_A4619D3874C27367_OFFSET))(this, F800D31CEDA323D4, E7401F70C6F74C2A);
	}

	static ::System::Boolean B8DA676690E7BE87(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + F53931B09248CA9C_B8DA676690E7BE87_OFFSET))(FB8DE5CB89BC8E69);
	}

	::System::Void E5B94ECB5514AA47()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F53931B09248CA9C_E5B94ECB5514AA47_OFFSET))(this);
	}
};
