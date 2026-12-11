#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/MovementMode.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define B358FE294EF6B0A0_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xC4295C0)
#define B358FE294EF6B0A0_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xC42A3A0)
#define B358FE294EF6B0A0_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC429E90)
#define B358FE294EF6B0A0_B273C9ED5688926D_OFFSET UNITYSDK_OFFSET(0xC428F00)
#define B358FE294EF6B0A0_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC428B50)
#define B358FE294EF6B0A0_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xC429590)
#define B358FE294EF6B0A0_B7FC9FEF21894BDE_OFFSET UNITYSDK_OFFSET(0xC429C70)
#define B358FE294EF6B0A0_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xC42A0B0)
#define B358FE294EF6B0A0_BD40CA64B9A3B8F3_OFFSET UNITYSDK_OFFSET(0xC4296A0)
#define B358FE294EF6B0A0_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xC429690)
#define B358FE294EF6B0A0_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xC429C80)
#define B358FE294EF6B0A0_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xC4295E0)
#define B358FE294EF6B0A0_BFABDB3CEA9F375A_OFFSET UNITYSDK_OFFSET(0xC428D50)
#define B358FE294EF6B0A0_E689371273797693_OFFSET UNITYSDK_OFFSET(0xC42A0A0)
#define B358FE294EF6B0A0_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC4283F0)
#define B358FE294EF6B0A0_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC4296F0)
#define B358FE294EF6B0A0_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xC4294E0)
#define B358FE294EF6B0A0_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0xC4295D0)
#define B358FE294EF6B0A0_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xC42A160)
#define B358FE294EF6B0A0_FB16B6FA2BFAE355_OFFSET UNITYSDK_OFFSET(0xC429C60)
#define B358FE294EF6B0A0_FE9F29E9B3CDA26E_OFFSET UNITYSDK_OFFSET(0xC428FC0)
#define B358FE294EF6B0A0__CCTOR_OFFSET UNITYSDK_OFFSET(0xC42A450)
#define B358FE294EF6B0A0__CTOR_OFFSET UNITYSDK_OFFSET(0xC42A470)

inline static constexpr unsigned int B358FE294EF6B0A0_TypeDefinitionIndex = 12887;

class B358FE294EF6B0A0 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B358FE294EF6B0A0_TypeDefinitionIndex)->GetStaticField(0x8918, 1);
	}
	::miHoYo::HYG::Events::HEvent_1<::System::Boolean>* EC54752A1A3D607C; // 0x30
	::UnityEngine::Vector3 B7AE6717DF8D0848; // 0x38
	::System::Boolean F708D6F64CC5C1A4; // 0x44
	::miHoYo::HYG::MovementMode FA8FFD8DB9C70E51; // 0x45
	::System::Boolean BCD2771CDCC1B2A5; // 0x46
	::System::Byte _padding0[0x1];
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B358FE294EF6B0A0__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0__CTOR_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BFABDB3CEA9F375A(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_BFABDB3CEA9F375A_OFFSET))(this, B43ACA30C7AD4716);
	}

	::System::Void FE9F29E9B3CDA26E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_FE9F29E9B3CDA26E_OFFSET))(this);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Void B273C9ED5688926D(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_B273C9ED5688926D_OFFSET))(this, B43ACA30C7AD4716);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean> BD40CA64B9A3B8F3()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_BD40CA64B9A3B8F3_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void FB16B6FA2BFAE355()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_FB16B6FA2BFAE355_OFFSET))(this);
	}

	::System::Void B7FC9FEF21894BDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_B7FC9FEF21894BDE_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_BF237D71814E0515_OFFSET))();
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B358FE294EF6B0A0_A11DAFA8EFF67FC0_OFFSET))(this);
	}
};
