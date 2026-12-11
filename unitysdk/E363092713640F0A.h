#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define E363092713640F0A_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0x8EBD6E0)
#define E363092713640F0A_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0x8EBDF40)
#define E363092713640F0A_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x8EBE020)
#define E363092713640F0A_A99313DC186582C6_OFFSET UNITYSDK_OFFSET(0x8EBE280)
#define E363092713640F0A_AC6200C2F88899D1_OFFSET UNITYSDK_OFFSET(0x8EBD9F0)
#define E363092713640F0A_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8EBD6F0)
#define E363092713640F0A_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0x8EBDF00)
#define E363092713640F0A_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0x8EBD260)
#define E363092713640F0A_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0x8EBF160)
#define E363092713640F0A_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0x8EBD540)
#define E363092713640F0A_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0x8EBEFC0)
#define E363092713640F0A_E3F6AC411A842DD1_OFFSET UNITYSDK_OFFSET(0x8EBDA00)
#define E363092713640F0A_E52BE72FA83185C1_OFFSET UNITYSDK_OFFSET(0x8EBE2E0)
#define E363092713640F0A_E689371273797693_OFFSET UNITYSDK_OFFSET(0x8EBD250)
#define E363092713640F0A_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x8EBE300)
#define E363092713640F0A_E8FD02B5A822201F_OFFSET UNITYSDK_OFFSET(0x8EBE2D0)
#define E363092713640F0A_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x8EBCAC0)
#define E363092713640F0A_EACC858E37F7531D_OFFSET UNITYSDK_OFFSET(0x8EBE010)
#define E363092713640F0A_EB56BA316190D182_OFFSET UNITYSDK_OFFSET(0x8EBDF30)
#define E363092713640F0A_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0x8EBD510)
#define E363092713640F0A_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0x8EBED30)
#define E363092713640F0A_FA03AA31E464834B_OFFSET UNITYSDK_OFFSET(0x8EBD6D0)
#define E363092713640F0A_FB16B6FA2BFAE355_OFFSET UNITYSDK_OFFSET(0x8EBD500)
#define E363092713640F0A__CCTOR_OFFSET UNITYSDK_OFFSET(0x8EBD520)
#define E363092713640F0A__CTOR_OFFSET UNITYSDK_OFFSET(0x8EBDEB0)

inline static constexpr unsigned int E363092713640F0A_TypeDefinitionIndex = 21713;

class E363092713640F0A : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(E363092713640F0A_TypeDefinitionIndex)->GetStaticField(0x6516, 1);
	}
	::miHoYo::HYG::Events::HEvent_1<::System::Boolean>* B883A847FF712615; // 0x30
	::System::Boolean F21B7C4F84D722DB; // 0x38
	::System::Boolean EBDF4951839921FC; // 0x39
	::System::Boolean B5124ADE36092AE8; // 0x3A
	::System::Boolean F06A24083CA6DA18; // 0x3B
	::miHoYo::HYG::Entities::NewMoveCmdType BC0093E59F1579A9; // 0x3C
	::UnityEngine::Vector3 E50FD871B9B2F745; // 0x40

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E363092713640F0A__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E363092713640F0A__CTOR_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E363092713640F0A_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E363092713640F0A_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E363092713640F0A_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void FB16B6FA2BFAE355()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E363092713640F0A_FB16B6FA2BFAE355_OFFSET))(this);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E363092713640F0A_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::System::Boolean FA03AA31E464834B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E363092713640F0A_FA03AA31E464834B_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E363092713640F0A_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E363092713640F0A_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::miHoYo::HYG::Entities::NewMoveCmdType AC6200C2F88899D1()
	{
		return ((::miHoYo::HYG::Entities::NewMoveCmdType(*)(::PVOID))((::PBYTE)hIl2Cpp + E363092713640F0A_AC6200C2F88899D1_OFFSET))(this);
	}

	::System::Void E3F6AC411A842DD1(::System::Boolean ACD56EAA6A6F0834)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E363092713640F0A_E3F6AC411A842DD1_OFFSET))(this, ACD56EAA6A6F0834);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + E363092713640F0A_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void EB56BA316190D182(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E363092713640F0A_EB56BA316190D182_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E363092713640F0A_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::System::Void EACC858E37F7531D(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E363092713640F0A_EACC858E37F7531D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E363092713640F0A_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean> A99313DC186582C6()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + E363092713640F0A_A99313DC186582C6_OFFSET))(this);
	}

	::System::Void E8FD02B5A822201F(::miHoYo::HYG::Entities::NewMoveCmdType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType))((::PBYTE)hIl2Cpp + E363092713640F0A_E8FD02B5A822201F_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 E52BE72FA83185C1()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + E363092713640F0A_E52BE72FA83185C1_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + E363092713640F0A_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + E363092713640F0A_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + E363092713640F0A_BF237D71814E0515_OFFSET))();
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E363092713640F0A_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E363092713640F0A_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}
};
