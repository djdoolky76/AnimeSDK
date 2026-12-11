#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class AF2008D5CF2D06C9;
namespace Proto { class NpcValidateHabitatRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define F8409720A4B47BE0_A05FF1CF4F8621CD_OFFSET UNITYSDK_OFFSET(0xAC35D50)
#define F8409720A4B47BE0_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xAC351F0)
#define F8409720A4B47BE0_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xAC35860)
#define F8409720A4B47BE0_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xAC35490)
#define F8409720A4B47BE0_ADBCE99912548D35_OFFSET UNITYSDK_OFFSET(0xAC355F0)
#define F8409720A4B47BE0_AEE2F005993E2135_OFFSET UNITYSDK_OFFSET(0xAC35760)
#define F8409720A4B47BE0_B543745EA8E6DF6E_OFFSET UNITYSDK_OFFSET(0xAC351E0)
#define F8409720A4B47BE0_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAC35540)
#define F8409720A4B47BE0_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xAC35730)
#define F8409720A4B47BE0_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xAC35AB0)
#define F8409720A4B47BE0_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xAC35480)
#define F8409720A4B47BE0_E3B90E8EB77A5D8E_OFFSET UNITYSDK_OFFSET(0xAC35420)
#define F8409720A4B47BE0_E689371273797693_OFFSET UNITYSDK_OFFSET(0xAC35660)
#define F8409720A4B47BE0_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xAC35210)
#define F8409720A4B47BE0_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xAC35670)
#define F8409720A4B47BE0_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xAC35920)
#define F8409720A4B47BE0_F9433290E780A7B0_OFFSET UNITYSDK_OFFSET(0xAC35D40)
#define F8409720A4B47BE0_FB16B6FA2BFAE355_OFFSET UNITYSDK_OFFSET(0xAC35200)
#define F8409720A4B47BE0__CTOR_OFFSET UNITYSDK_OFFSET(0xAC353D0)

inline static constexpr unsigned int F8409720A4B47BE0_TypeDefinitionIndex = 4586;

class F8409720A4B47BE0 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::System::Action_1<::Proto::NpcValidateHabitatRsp*>* BDE29F0429852D2D; // 0x30
	::AF2008D5CF2D06C9* A6391BB08B8355F7; // 0x38
	::miHoYo::HYG::Events::HEvent_1<::System::Boolean>* FE82F07F1550F8B7; // 0x40
	::System::UInt32 A70447414016BBF6; // 0x48
	::System::UInt32 AD043EE9224F8560; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8409720A4B47BE0__CTOR_OFFSET))(this);
	}

	::System::Void B543745EA8E6DF6E(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_B543745EA8E6DF6E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FB16B6FA2BFAE355()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_FB16B6FA2BFAE355_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::BCD90F8D9F27B09A E3B90E8EB77A5D8E()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_E3B90E8EB77A5D8E_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Action_1<::Proto::NpcValidateHabitatRsp*>* ADBCE99912548D35()
	{
		return ((::System::Action_1<::Proto::NpcValidateHabitatRsp*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_ADBCE99912548D35_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void AEE2F005993E2135(::Proto::NpcValidateHabitatRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcValidateHabitatRsp*))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_AEE2F005993E2135_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::UInt32 F9433290E780A7B0()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_F9433290E780A7B0_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean> A05FF1CF4F8621CD()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + F8409720A4B47BE0_A05FF1CF4F8621CD_OFFSET))(this);
	}
};
