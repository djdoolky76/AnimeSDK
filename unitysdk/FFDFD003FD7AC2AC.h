#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FC700C2C3EEF7EF3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace Proto { class CooperationCheckSendGiftRsp; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }

#define FFDFD003FD7AC2AC_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xA8888A0)
#define FFDFD003FD7AC2AC_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA889140)
#define FFDFD003FD7AC2AC_ADBCE99912548D35_OFFSET UNITYSDK_OFFSET(0xA889200)
#define FFDFD003FD7AC2AC_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA888ED0)
#define FFDFD003FD7AC2AC_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xA889280)
#define FFDFD003FD7AC2AC_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xA888A60)
#define FFDFD003FD7AC2AC_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xA8892B0)
#define FFDFD003FD7AC2AC_E689371273797693_OFFSET UNITYSDK_OFFSET(0xA8891F0)
#define FFDFD003FD7AC2AC_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xA888F80)
#define FFDFD003FD7AC2AC_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xA8889A0)
#define FFDFD003FD7AC2AC_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xA888900)
#define FFDFD003FD7AC2AC_F94D1A8DA56D9EE0_OFFSET UNITYSDK_OFFSET(0xA889250)
#define FFDFD003FD7AC2AC__CTOR_OFFSET UNITYSDK_OFFSET(0xA8888B0)

inline static constexpr unsigned int FFDFD003FD7AC2AC_TypeDefinitionIndex = 3358;

class FFDFD003FD7AC2AC : public ::FC700C2C3EEF7EF3
{
public:
	::miHoYo::HYG::Events::HEvent_2<::System::Boolean, ::System::Boolean>* BDE29F0429852D2D; // 0x38
	::miHoYo::HYG::Entities::Entity E066A3A7FCE3DFA2; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFDFD003FD7AC2AC__CTOR_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FFDFD003FD7AC2AC_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + FFDFD003FD7AC2AC_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FFDFD003FD7AC2AC_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFDFD003FD7AC2AC_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FFDFD003FD7AC2AC_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FFDFD003FD7AC2AC_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FFDFD003FD7AC2AC_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FFDFD003FD7AC2AC_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::System::Boolean> ADBCE99912548D35()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + FFDFD003FD7AC2AC_ADBCE99912548D35_OFFSET))(this);
	}

	::System::Void F94D1A8DA56D9EE0(::Proto::CooperationCheckSendGiftRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CooperationCheckSendGiftRsp*))((::PBYTE)hIl2Cpp + FFDFD003FD7AC2AC_F94D1A8DA56D9EE0_OFFSET))(this, B211F7802949BF11);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FFDFD003FD7AC2AC_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FFDFD003FD7AC2AC_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}
};
