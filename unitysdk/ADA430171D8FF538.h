#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FC700C2C3EEF7EF3.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_3.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2, typename T3> class HEvent_3; }

#define ADA430171D8FF538_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xC678CF0)
#define ADA430171D8FF538_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xC678D00)
#define ADA430171D8FF538_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC677270)
#define ADA430171D8FF538_A495A6C192BBA0A1_OFFSET UNITYSDK_OFFSET(0xC677410)
#define ADA430171D8FF538_A900B67950D27F34_OFFSET UNITYSDK_OFFSET(0xC677650)
#define ADA430171D8FF538_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC677720)
#define ADA430171D8FF538_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xC6787F0)
#define ADA430171D8FF538_B91C03149E9122CE_OFFSET UNITYSDK_OFFSET(0xC678CA0)
#define ADA430171D8FF538_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xC677C20)
#define ADA430171D8FF538_BABA400291CF151C_OFFSET UNITYSDK_OFFSET(0xC677BA0)
#define ADA430171D8FF538_BB5E379BF2C51FFC_OFFSET UNITYSDK_OFFSET(0xC678C90)
#define ADA430171D8FF538_BCA18292693BD044_OFFSET UNITYSDK_OFFSET(0xC678840)
#define ADA430171D8FF538_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xC6773F0)
#define ADA430171D8FF538_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xC678740)
#define ADA430171D8FF538_E5D0C32492D6928C_OFFSET UNITYSDK_OFFSET(0xC6778F0)
#define ADA430171D8FF538_E689371273797693_OFFSET UNITYSDK_OFFSET(0xC677400)
#define ADA430171D8FF538_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC677F00)
#define ADA430171D8FF538_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC6788E0)
#define ADA430171D8FF538_ED1AEEC82429B333_OFFSET UNITYSDK_OFFSET(0xC678500)
#define ADA430171D8FF538_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0xC6778E0)
#define ADA430171D8FF538_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xC678450)
#define ADA430171D8FF538_F607CA2CA75A9F00_OFFSET UNITYSDK_OFFSET(0xC678820)
#define ADA430171D8FF538_FA47BCA58E5314C0_OFFSET UNITYSDK_OFFSET(0xC677960)
#define ADA430171D8FF538_FA484251C447DA0F_OFFSET UNITYSDK_OFFSET(0xC677CC0)
#define ADA430171D8FF538_FB16B6FA2BFAE355_OFFSET UNITYSDK_OFFSET(0xC677C10)
#define ADA430171D8FF538_FEBB76E515EDA7F4_OFFSET UNITYSDK_OFFSET(0xC678830)
#define ADA430171D8FF538_FF3358BDE4FD7209_OFFSET UNITYSDK_OFFSET(0xC678510)
#define ADA430171D8FF538__CTOR_OFFSET UNITYSDK_OFFSET(0xC678890)

inline static constexpr unsigned int ADA430171D8FF538_TypeDefinitionIndex = 13699;

class ADA430171D8FF538 : public ::FC700C2C3EEF7EF3
{
public:
	::miHoYo::HYG::Events::HEvent_3<::System::String*, ::System::Int32, ::System::Single>* BCAB3916D3832358; // 0x38
	::miHoYo::HYG::Events::HEvent_3<::System::String*, ::System::Int32, ::System::Single>* ED562436F761670C; // 0x40
	::System::String* F10BFFC77121A512; // 0x48
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E04C90E08FE0A6E3; // 0x50
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* F4817854BDF8F59B; // 0x58
	::System::Boolean EA561A6178254963; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADA430171D8FF538__CTOR_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADA430171D8FF538_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADA430171D8FF538_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADA430171D8FF538_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A495A6C192BBA0A1(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + ADA430171D8FF538_A495A6C192BBA0A1_OFFSET))(this, E9AF42A331F4B8B1, A4B9D9E250027540);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADA430171D8FF538_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADA430171D8FF538_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E5D0C32492D6928C()
	{
		return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADA430171D8FF538_E5D0C32492D6928C_OFFSET))(this);
	}

	::System::Void FA47BCA58E5314C0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADA430171D8FF538_FA47BCA58E5314C0_OFFSET))(this);
	}

	::System::Boolean A900B67950D27F34(::System::String* AE7193F34748BCC2)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ADA430171D8FF538_A900B67950D27F34_OFFSET))(this, AE7193F34748BCC2);
	}

	::System::Void FB16B6FA2BFAE355()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADA430171D8FF538_FB16B6FA2BFAE355_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADA430171D8FF538_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void FA484251C447DA0F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADA430171D8FF538_FA484251C447DA0F_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + ADA430171D8FF538_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + ADA430171D8FF538_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void ED1AEEC82429B333(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ADA430171D8FF538_ED1AEEC82429B333_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FF3358BDE4FD7209(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + ADA430171D8FF538_FF3358BDE4FD7209_OFFSET))(this, E9AF42A331F4B8B1, A4B9D9E250027540);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADA430171D8FF538_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + ADA430171D8FF538_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void F607CA2CA75A9F00(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADA430171D8FF538_F607CA2CA75A9F00_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* BABA400291CF151C()
	{
		return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADA430171D8FF538_BABA400291CF151C_OFFSET))(this);
	}

	::System::Boolean FEBB76E515EDA7F4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADA430171D8FF538_FEBB76E515EDA7F4_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_3<::System::String*, ::System::Int32, ::System::Single> BCA18292693BD044()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_3<::System::String*, ::System::Int32, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + ADA430171D8FF538_BCA18292693BD044_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADA430171D8FF538_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::String* BB5E379BF2C51FFC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADA430171D8FF538_BB5E379BF2C51FFC_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_3<::System::String*, ::System::Int32, ::System::Single> B91C03149E9122CE()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_3<::System::String*, ::System::Int32, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + ADA430171D8FF538_B91C03149E9122CE_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADA430171D8FF538_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADA430171D8FF538_A11DAFA8EFF67FC0_OFFSET))(this);
	}
};
