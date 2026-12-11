#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECE19F97AE76B066.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_3.h"
#include "unitysdk/miHoYo/HYG/QueryListResult_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class EntityQueryConfig; }
namespace miHoYo::HYG { class PointQueryConfig; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG { template <typename T> class QueryConfig_1; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2, typename T3> class HEvent_3; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }
namespace miHoYo::HYG::Scripting { class InDataPort; }

#define F40D3CCD363442C8_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xB6E6060)
#define F40D3CCD363442C8_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xB6E6080)
#define F40D3CCD363442C8_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB6E6560)
#define F40D3CCD363442C8_A1BCDA53B9251CA6_OFFSET UNITYSDK_OFFSET(0xB6E5400)
#define F40D3CCD363442C8_A5233547C356380A_OFFSET UNITYSDK_OFFSET(0xB6E59D0)
#define F40D3CCD363442C8_A5C2D0EA0BF3DFBB_OFFSET UNITYSDK_OFFSET(0xB6E7040)
#define F40D3CCD363442C8_AC83E5C01A932A59_OFFSET UNITYSDK_OFFSET(0xB6E6E00)
#define F40D3CCD363442C8_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB6E5D60)
#define F40D3CCD363442C8_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xB6E6690)
#define F40D3CCD363442C8_B9EE5239C8D0EA60_OFFSET UNITYSDK_OFFSET(0xB6E6130)
#define F40D3CCD363442C8_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xB6E7150)
#define F40D3CCD363442C8_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xB6E4FF0)
#define F40D3CCD363442C8_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xB6E7090)
#define F40D3CCD363442C8_E33131C84F5662A5_OFFSET UNITYSDK_OFFSET(0xB6E5000)
#define F40D3CCD363442C8_E689371273797693_OFFSET UNITYSDK_OFFSET(0xB6E6070)
#define F40D3CCD363442C8_E77A688507D8A838_OFFSET UNITYSDK_OFFSET(0xB6E56D0)
#define F40D3CCD363442C8_E78B5E2D15C77A9F_OFFSET UNITYSDK_OFFSET(0xB6E6DB0)
#define F40D3CCD363442C8_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB6E4AF0)
#define F40D3CCD363442C8_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB6E4770)
#define F40D3CCD363442C8_E9AB456FD93EA9C1_OFFSET UNITYSDK_OFFSET(0xB6E6860)
#define F40D3CCD363442C8_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0xB6E6680)
#define F40D3CCD363442C8_F1040B918C965078_OFFSET UNITYSDK_OFFSET(0xB6E66C0)
#define F40D3CCD363442C8_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xB6E5CA0)
#define F40D3CCD363442C8_FB16B6FA2BFAE355_OFFSET UNITYSDK_OFFSET(0xB6E6550)
#define F40D3CCD363442C8__CTOR_OFFSET UNITYSDK_OFFSET(0xB6E5E90)

inline static constexpr unsigned int F40D3CCD363442C8_TypeDefinitionIndex = 8435;

class F40D3CCD363442C8 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::ECE19F97AE76B066 B544991947C72374; // 0x30
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* F50D0BC2F394E4CA; // 0x40
	::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardVar*>* F1C21ECB0EACEDD4; // 0x48
	::miHoYo::HYG::Events::HEvent_3<::System::Boolean, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3>* A9F91A76279B1DAE; // 0x50
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::Entity>* ADFF088A0FC3E967; // 0x58
	::Il2CppArray<::miHoYo::HYG::Scripting::InDataPort*>* EA401FEC0B94251C; // 0x60
	::miHoYo::HYG::QueryConfig_1<::UnityEngine::Vector3>* B1D973380D6E0D67; // 0x68
	::Il2CppArray<::miHoYo::HYG::Scripting::InDataPort*>* A90596D7EA741793; // 0x70
	::miHoYo::JsonPicker_1<::miHoYo::HYG::PointQueryConfig*>* A6338818A193F129; // 0x78
	::miHoYo::HYG::DataSharing::ConfigVarContext* BAC5AAF9789921D8; // 0x80
	::miHoYo::JsonPicker_1<::miHoYo::HYG::EntityQueryConfig*>* AB9626DC945DB746; // 0x88
	::ECE19F97AE76B066 FA5F0CC11C7F6EEE; // 0x90
	::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardVar*>* F4BBE56876648C91; // 0xA0
	::miHoYo::HYG::Entities::Entity A14542A73BFFDED9; // 0xA8
	::System::Boolean F4A3E6E73BF422D9; // 0xB8
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 FE65BDDBE9F2FA0D; // 0xBC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F40D3CCD363442C8__CTOR_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E33131C84F5662A5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_E33131C84F5662A5_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::System::Void FB16B6FA2BFAE355()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_FB16B6FA2BFAE355_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void F1040B918C965078(::miHoYo::HYG::QueryListResult_1<::miHoYo::HYG::Entities::Entity> F60224A0BF10C6B4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryListResult_1<::miHoYo::HYG::Entities::Entity>))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_F1040B918C965078_OFFSET))(this, F60224A0BF10C6B4);
	}

	::System::Void E9AB456FD93EA9C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_E9AB456FD93EA9C1_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_3<::System::Boolean, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3> E78B5E2D15C77A9F()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_3<::System::Boolean, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_E78B5E2D15C77A9F_OFFSET))(this);
	}

	::System::Void AC83E5C01A932A59(::miHoYo::HYG::QueryListResult_1<::UnityEngine::Vector3> F60224A0BF10C6B4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryListResult_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_AC83E5C01A932A59_OFFSET))(this, F60224A0BF10C6B4);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity> A5C2D0EA0BF3DFBB()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity>(*)(::PVOID))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_A5C2D0EA0BF3DFBB_OFFSET))(this);
	}

	::System::Void A5233547C356380A(::Il2CppArray<::miHoYo::HYG::Scripting::InDataPort*>* EA2DDA5DAEBE6D42, ::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardVar*>* A66FE7A91FF7FC23)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::Scripting::InDataPort*>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardVar*>*))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_A5233547C356380A_OFFSET))(this, EA2DDA5DAEBE6D42, A66FE7A91FF7FC23);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Void B9EE5239C8D0EA60()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_B9EE5239C8D0EA60_OFFSET))(this);
	}

	::System::Boolean A1BCDA53B9251CA6()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_A1BCDA53B9251CA6_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void E77A688507D8A838()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F40D3CCD363442C8_E77A688507D8A838_OFFSET))(this);
	}
};
