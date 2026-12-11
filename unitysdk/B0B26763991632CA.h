#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }

#define B0B26763991632CA_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xC3D62B0)
#define B0B26763991632CA_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xC3D6110)
#define B0B26763991632CA_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC3D6E00)
#define B0B26763991632CA_A84B52C03F480A2F_OFFSET UNITYSDK_OFFSET(0xC3D6DD0)
#define B0B26763991632CA_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC3D6CA0)
#define B0B26763991632CA_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xC3D60E0)
#define B0B26763991632CA_B9A18B9E6CB12327_OFFSET UNITYSDK_OFFSET(0xC3D67D0)
#define B0B26763991632CA_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xC3D5E10)
#define B0B26763991632CA_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xC3D6DF0)
#define B0B26763991632CA_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xC3D5AE0)
#define B0B26763991632CA_E689371273797693_OFFSET UNITYSDK_OFFSET(0xC3D6C90)
#define B0B26763991632CA_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC3D68F0)
#define B0B26763991632CA_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC3D62C0)
#define B0B26763991632CA_EFF30A5D3EAD7D7E_OFFSET UNITYSDK_OFFSET(0xC3D6C80)
#define B0B26763991632CA_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0xC3D6DE0)
#define B0B26763991632CA_F3149FBC2CFA104E_OFFSET UNITYSDK_OFFSET(0xC3D6240)
#define B0B26763991632CA_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xC3D6510)
#define B0B26763991632CA_F9F1D247BDAC2D2A_OFFSET UNITYSDK_OFFSET(0xC3D5DA0)
#define B0B26763991632CA_FB16B6FA2BFAE355_OFFSET UNITYSDK_OFFSET(0xC3D6DC0)
#define B0B26763991632CA__CTOR_OFFSET UNITYSDK_OFFSET(0xC3D61F0)

inline static constexpr unsigned int B0B26763991632CA_TypeDefinitionIndex = 12715;

class B0B26763991632CA : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::System::Action_2<::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::EndPlayReason>* E325926A05D303A1; // 0x30
	::miHoYo::HYG::Events::HEvent_2<::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::EndPlayReason>* FFEB2AAD89079E4F; // 0x38
	::System::UInt64 B7408FF011E63AAA; // 0x40
	::miHoYo::HYG::Entities::Entity B203308FA6272D16; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0B26763991632CA__CTOR_OFFSET))(this);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0B26763991632CA_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0B26763991632CA_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B0B26763991632CA_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0B26763991632CA_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::EndPlayReason> F3149FBC2CFA104E()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::EndPlayReason>(*)(::PVOID))((::PBYTE)hIl2Cpp + B0B26763991632CA_F3149FBC2CFA104E_OFFSET))(this);
	}

	::System::Action_2<::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::EndPlayReason>* F9F1D247BDAC2D2A()
	{
		return ((::System::Action_2<::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::EndPlayReason>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B0B26763991632CA_F9F1D247BDAC2D2A_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B0B26763991632CA_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B0B26763991632CA_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + B0B26763991632CA_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void B9A18B9E6CB12327(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::EndPlayReason F11ED34B9438147B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + B0B26763991632CA_B9A18B9E6CB12327_OFFSET))(this, EE32B1CCBFAD5A5B, F11ED34B9438147B);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B0B26763991632CA_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::miHoYo::HYG::Entities::Entity EFF30A5D3EAD7D7E()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + B0B26763991632CA_EFF30A5D3EAD7D7E_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B0B26763991632CA_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B0B26763991632CA_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void FB16B6FA2BFAE355()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0B26763991632CA_FB16B6FA2BFAE355_OFFSET))(this);
	}

	::System::Void A84B52C03F480A2F(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B0B26763991632CA_A84B52C03F480A2F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0B26763991632CA_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B0B26763991632CA_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B0B26763991632CA_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}
};
