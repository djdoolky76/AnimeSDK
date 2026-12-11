#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FC700C2C3EEF7EF3.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class AF2008D5CF2D06C9;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define FBCD09C966670144_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0x8AC8C40)
#define FBCD09C966670144_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x8AC9900)
#define FBCD09C966670144_A1F9744DDDA287D9_OFFSET UNITYSDK_OFFSET(0x8AC9890)
#define FBCD09C966670144_A744C355870FF343_OFFSET UNITYSDK_OFFSET(0x8AC9550)
#define FBCD09C966670144_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8AC95A0)
#define FBCD09C966670144_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0x8AC99B0)
#define FBCD09C966670144_B7FC9FEF21894BDE_OFFSET UNITYSDK_OFFSET(0x8AC99E0)
#define FBCD09C966670144_B80E82271FB62A2C_OFFSET UNITYSDK_OFFSET(0x8AC99F0)
#define FBCD09C966670144_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0x8AC8C50)
#define FBCD09C966670144_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0x8AC9120)
#define FBCD09C966670144_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0x8AC9A40)
#define FBCD09C966670144_E38FAD8671C1D20D_OFFSET UNITYSDK_OFFSET(0x8AC94B0)
#define FBCD09C966670144_E689371273797693_OFFSET UNITYSDK_OFFSET(0x8AC98F0)
#define FBCD09C966670144_E7F64D12A0B703B5_OFFSET UNITYSDK_OFFSET(0x8AC92F0)
#define FBCD09C966670144_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x8AC8F60)
#define FBCD09C966670144_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x8AC93F0)
#define FBCD09C966670144_EE46A9C28C6FC153_OFFSET UNITYSDK_OFFSET(0x8AC9650)
#define FBCD09C966670144_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0x8AC97E0)
#define FBCD09C966670144_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0x8AC92E0)
#define FBCD09C966670144_F27F9948FD93B5C5_OFFSET UNITYSDK_OFFSET(0x8AC9500)
#define FBCD09C966670144_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0x8AC9340)
#define FBCD09C966670144_F9B43FB12BDA33F7_OFFSET UNITYSDK_OFFSET(0x8AC8CF0)
#define FBCD09C966670144_F9F1D247BDAC2D2A_OFFSET UNITYSDK_OFFSET(0x8AC8EA0)
#define FBCD09C966670144_FA418B0E56F2EB88_OFFSET UNITYSDK_OFFSET(0x8AC9130)
#define FBCD09C966670144__CTOR_OFFSET UNITYSDK_OFFSET(0x8AC8F10)

inline static constexpr unsigned int FBCD09C966670144_TypeDefinitionIndex = 20441;

class FBCD09C966670144 : public ::FC700C2C3EEF7EF3
{
public:
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* FD14845CD82A1768; // 0x38
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* BAA00341F9EC8BA0; // 0x40
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* AB0302DA7FC6A75D; // 0x48
	::AF2008D5CF2D06C9* F2543B1079177178; // 0x50
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E571E9250E710756; // 0x58
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* BED5F458D905C426; // 0x60
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E325926A05D303A1; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCD09C966670144__CTOR_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FBCD09C966670144_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCD09C966670144_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* F9F1D247BDAC2D2A()
	{
		return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCD09C966670144_F9F1D247BDAC2D2A_OFFSET))(this);
	}

	::System::Void F9B43FB12BDA33F7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCD09C966670144_F9B43FB12BDA33F7_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FBCD09C966670144_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FBCD09C966670144_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FA418B0E56F2EB88()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCD09C966670144_FA418B0E56F2EB88_OFFSET))(this);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCD09C966670144_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData> E7F64D12A0B703B5()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCD09C966670144_E7F64D12A0B703B5_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + FBCD09C966670144_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FBCD09C966670144_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData> E38FAD8671C1D20D()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCD09C966670144_E38FAD8671C1D20D_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData> F27F9948FD93B5C5()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCD09C966670144_F27F9948FD93B5C5_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData> A744C355870FF343()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCD09C966670144_A744C355870FF343_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FBCD09C966670144_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void EE46A9C28C6FC153(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + FBCD09C966670144_EE46A9C28C6FC153_OFFSET))(this, E9AF42A331F4B8B1, A4B9D9E250027540);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCD09C966670144_EFEB913DDBA997F2_OFFSET))(this);
	}

	::BCD90F8D9F27B09A A1F9744DDDA287D9()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCD09C966670144_A1F9744DDDA287D9_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FBCD09C966670144_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FBCD09C966670144_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FBCD09C966670144_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void B7FC9FEF21894BDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCD09C966670144_B7FC9FEF21894BDE_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData> B80E82271FB62A2C()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCD09C966670144_B80E82271FB62A2C_OFFSET))(this);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCD09C966670144_BF4736C0D36BBE05_OFFSET))(this);
	}
};
