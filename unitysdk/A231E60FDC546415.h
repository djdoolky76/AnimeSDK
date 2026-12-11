#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class AF2008D5CF2D06C9;
namespace Proto { class NpcSearchHabitatRsp; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define A231E60FDC546415_A05FF1CF4F8621CD_OFFSET UNITYSDK_OFFSET(0xA591040)
#define A231E60FDC546415_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xA5910E0)
#define A231E60FDC546415_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xA590F00)
#define A231E60FDC546415_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA591C90)
#define A231E60FDC546415_A5D5763EAD550297_OFFSET UNITYSDK_OFFSET(0xA5910F0)
#define A231E60FDC546415_ADBCE99912548D35_OFFSET UNITYSDK_OFFSET(0xA591460)
#define A231E60FDC546415_AEE2F005993E2135_OFFSET UNITYSDK_OFFSET(0xA591990)
#define A231E60FDC546415_B1843017B01367A6_OFFSET UNITYSDK_OFFSET(0xA590FC0)
#define A231E60FDC546415_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA5914D0)
#define A231E60FDC546415_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xA591580)
#define A231E60FDC546415_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xA5916D0)
#define A231E60FDC546415_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xA5910C0)
#define A231E60FDC546415_E3B90E8EB77A5D8E_OFFSET UNITYSDK_OFFSET(0xA590FD0)
#define A231E60FDC546415_E689371273797693_OFFSET UNITYSDK_OFFSET(0xA5916C0)
#define A231E60FDC546415_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xA591110)
#define A231E60FDC546415_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xA591600)
#define A231E60FDC546415_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xA5912D0)
#define A231E60FDC546415_F54D83775F1EBB52_OFFSET UNITYSDK_OFFSET(0xA5910B0)
#define A231E60FDC546415_FB16B6FA2BFAE355_OFFSET UNITYSDK_OFFSET(0xA5910D0)
#define A231E60FDC546415_FBF582BC1B5B1ADB_OFFSET UNITYSDK_OFFSET(0xA591030)
#define A231E60FDC546415__CTOR_OFFSET UNITYSDK_OFFSET(0xA5915B0)

inline static constexpr unsigned int A231E60FDC546415_TypeDefinitionIndex = 25405;

class A231E60FDC546415 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::AF2008D5CF2D06C9* A6391BB08B8355F7; // 0x30
	::System::Action_1<::Proto::NpcSearchHabitatRsp*>* BDE29F0429852D2D; // 0x38
	::miHoYo::HYG::Events::HEvent_1<::System::Collections::Generic::List_1<::System::UInt32>*>* FE82F07F1550F8B7; // 0x40
	::UnityEngine::Vector3 E6AC91F2414B9655; // 0x48
	::System::UInt32 A70447414016BBF6; // 0x54
	::System::Single BF546021386BDDD1; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A231E60FDC546415__CTOR_OFFSET))(this);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A231E60FDC546415_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::System::Single B1843017B01367A6()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A231E60FDC546415_B1843017B01367A6_OFFSET))(this);
	}

	::BCD90F8D9F27B09A E3B90E8EB77A5D8E()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + A231E60FDC546415_E3B90E8EB77A5D8E_OFFSET))(this);
	}

	::System::Void FBF582BC1B5B1ADB(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A231E60FDC546415_FBF582BC1B5B1ADB_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::System::Collections::Generic::List_1<::System::UInt32>*> A05FF1CF4F8621CD()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::System::Collections::Generic::List_1<::System::UInt32>*>(*)(::PVOID))((::PBYTE)hIl2Cpp + A231E60FDC546415_A05FF1CF4F8621CD_OFFSET))(this);
	}

	::System::Void F54D83775F1EBB52(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A231E60FDC546415_F54D83775F1EBB52_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A231E60FDC546415_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FB16B6FA2BFAE355()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A231E60FDC546415_FB16B6FA2BFAE355_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A231E60FDC546415_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::UnityEngine::Vector3 A5D5763EAD550297()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + A231E60FDC546415_A5D5763EAD550297_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A231E60FDC546415_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + A231E60FDC546415_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Action_1<::Proto::NpcSearchHabitatRsp*>* ADBCE99912548D35()
	{
		return ((::System::Action_1<::Proto::NpcSearchHabitatRsp*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A231E60FDC546415_ADBCE99912548D35_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A231E60FDC546415_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A231E60FDC546415_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A231E60FDC546415_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A231E60FDC546415_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A231E60FDC546415_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void AEE2F005993E2135(::Proto::NpcSearchHabitatRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcSearchHabitatRsp*))((::PBYTE)hIl2Cpp + A231E60FDC546415_AEE2F005993E2135_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A231E60FDC546415_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}
};
