#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define EE6E7F977B008445_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0x8D381F0)
#define EE6E7F977B008445_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x8D38460)
#define EE6E7F977B008445_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8D38510)
#define EE6E7F977B008445_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0x8D37E40)
#define EE6E7F977B008445_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0x8D37F30)
#define EE6E7F977B008445_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0x8D38610)
#define EE6E7F977B008445_E689371273797693_OFFSET UNITYSDK_OFFSET(0x8D381E0)
#define EE6E7F977B008445_E803F06D37C740AA_OFFSET UNITYSDK_OFFSET(0x8D38620)
#define EE6E7F977B008445_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x8D38200)
#define EE6E7F977B008445_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x8D38670)
#define EE6E7F977B008445_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0x8D383C0)
#define EE6E7F977B008445_FFE0AD6A6BC6894D_OFFSET UNITYSDK_OFFSET(0x8D37E70)
#define EE6E7F977B008445__CTOR_OFFSET UNITYSDK_OFFSET(0x8D385C0)

inline static constexpr unsigned int EE6E7F977B008445_TypeDefinitionIndex = 21081;

class EE6E7F977B008445 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::miHoYo::HYG::Events::HEvent_1<::System::Boolean>* EA01E47FCEBB4D59; // 0x30
	::System::UInt64 F35F7DEE7881D96B; // 0x38
	::System::Int32 EAC5C7067D203160; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE6E7F977B008445__CTOR_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EE6E7F977B008445_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void FFE0AD6A6BC6894D(::System::Boolean EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EE6E7F977B008445_FFE0AD6A6BC6894D_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE6E7F977B008445_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE6E7F977B008445_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE6E7F977B008445_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EE6E7F977B008445_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + EE6E7F977B008445_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE6E7F977B008445_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE6E7F977B008445_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE6E7F977B008445_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean> E803F06D37C740AA()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + EE6E7F977B008445_E803F06D37C740AA_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE6E7F977B008445_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};
