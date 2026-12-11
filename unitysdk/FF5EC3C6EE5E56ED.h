#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class Object; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define FF5EC3C6EE5E56ED_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xD01B020)
#define FF5EC3C6EE5E56ED_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD01AE50)
#define FF5EC3C6EE5E56ED_A28FE5BF7808C9E1_OFFSET UNITYSDK_OFFSET(0xD01B040)
#define FF5EC3C6EE5E56ED_A87386AF524F07E6_OFFSET UNITYSDK_OFFSET(0xD01AC80)
#define FF5EC3C6EE5E56ED_ABFE45DFAB05159B_OFFSET UNITYSDK_OFFSET(0xD01B090)
#define FF5EC3C6EE5E56ED_B0966675D9EC3DE2_OFFSET UNITYSDK_OFFSET(0xD01AB40)
#define FF5EC3C6EE5E56ED_B4FCA74768CDFED7_OFFSET UNITYSDK_OFFSET(0xD01B3F0)
#define FF5EC3C6EE5E56ED_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD01AB50)
#define FF5EC3C6EE5E56ED_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xD01AC00)
#define FF5EC3C6EE5E56ED_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xD01B2A0)
#define FF5EC3C6EE5E56ED_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xD01B030)
#define FF5EC3C6EE5E56ED_E56E5F8512539A2C_OFFSET UNITYSDK_OFFSET(0xD01AF00)
#define FF5EC3C6EE5E56ED_E689371273797693_OFFSET UNITYSDK_OFFSET(0xD01B010)
#define FF5EC3C6EE5E56ED_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD01AC90)
#define FF5EC3C6EE5E56ED_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD01B0A0)
#define FF5EC3C6EE5E56ED_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xD01B160)
#define FF5EC3C6EE5E56ED__CTOR_OFFSET UNITYSDK_OFFSET(0xD01AC30)

inline static constexpr unsigned int FF5EC3C6EE5E56ED_TypeDefinitionIndex = 1726;

class FF5EC3C6EE5E56ED : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::miHoYo::HYG::Events::HEvent_1<::System::Object*>* E37B2F407655D2CA; // 0x30
	::System::Int32 FFC48FE01366930E; // 0x38
	::System::Boolean E9073AD8AA4DB5F6; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF5EC3C6EE5E56ED__CTOR_OFFSET))(this);
	}

	::System::Boolean B0966675D9EC3DE2()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FF5EC3C6EE5E56ED_B0966675D9EC3DE2_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FF5EC3C6EE5E56ED_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FF5EC3C6EE5E56ED_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A87386AF524F07E6(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FF5EC3C6EE5E56ED_A87386AF524F07E6_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FF5EC3C6EE5E56ED_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FF5EC3C6EE5E56ED_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E56E5F8512539A2C(::System::Object* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FF5EC3C6EE5E56ED_E56E5F8512539A2C_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FF5EC3C6EE5E56ED_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FF5EC3C6EE5E56ED_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FF5EC3C6EE5E56ED_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::System::Object*> A28FE5BF7808C9E1()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::System::Object*>(*)(::PVOID))((::PBYTE)hIl2Cpp + FF5EC3C6EE5E56ED_A28FE5BF7808C9E1_OFFSET))(this);
	}

	::System::Void ABFE45DFAB05159B(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FF5EC3C6EE5E56ED_ABFE45DFAB05159B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FF5EC3C6EE5E56ED_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + FF5EC3C6EE5E56ED_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF5EC3C6EE5E56ED_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Int32 B4FCA74768CDFED7()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FF5EC3C6EE5E56ED_B4FCA74768CDFED7_OFFSET))(this);
	}
};
