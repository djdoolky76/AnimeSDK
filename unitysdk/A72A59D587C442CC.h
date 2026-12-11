#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A5F40274E5EE19BC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/NoiseLevel.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_4.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2, typename T3, typename T4> class HEvent_4; }

#define A72A59D587C442CC_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xD4E8C70)
#define A72A59D587C442CC_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD4E82D0)
#define A72A59D587C442CC_A84B52C03F480A2F_OFFSET UNITYSDK_OFFSET(0xD4E8C80)
#define A72A59D587C442CC_ADC02DB57675FBDD_OFFSET UNITYSDK_OFFSET(0xD4E89F0)
#define A72A59D587C442CC_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD4E8C90)
#define A72A59D587C442CC_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xD4E94B0)
#define A72A59D587C442CC_B7FC9FEF21894BDE_OFFSET UNITYSDK_OFFSET(0xD4E8C50)
#define A72A59D587C442CC_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xD4E87A0)
#define A72A59D587C442CC_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xD4E9650)
#define A72A59D587C442CC_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xD4E8A60)
#define A72A59D587C442CC_E208812A1D64B924_OFFSET UNITYSDK_OFFSET(0xD4E8BB0)
#define A72A59D587C442CC_E689371273797693_OFFSET UNITYSDK_OFFSET(0xD4E8C60)
#define A72A59D587C442CC_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD4E8E30)
#define A72A59D587C442CC_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD4E8430)
#define A72A59D587C442CC_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xD4E94E0)
#define A72A59D587C442CC_EFF30A5D3EAD7D7E_OFFSET UNITYSDK_OFFSET(0xD4E8E20)
#define A72A59D587C442CC_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0xD4E9340)
#define A72A59D587C442CC_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xD4E9360)
#define A72A59D587C442CC_F607CA2CA75A9F00_OFFSET UNITYSDK_OFFSET(0xD4E82C0)
#define A72A59D587C442CC_FB36B5B7ACFC00F7_OFFSET UNITYSDK_OFFSET(0xD4E9660)
#define A72A59D587C442CC_FEBB76E515EDA7F4_OFFSET UNITYSDK_OFFSET(0xD4E9350)
#define A72A59D587C442CC__CTOR_OFFSET UNITYSDK_OFFSET(0xD4E8C00)

inline static constexpr unsigned int A72A59D587C442CC_TypeDefinitionIndex = 18854;

class A72A59D587C442CC : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::System::Action_1<::A5F40274E5EE19BC>* EFE0A48386527630; // 0x30
	::miHoYo::HYG::Events::HEvent_4<::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::miHoYo::HYG::NoiseLevel, ::miHoYo::HYG::NoiseLevel>* BBF21A2DC76DF312; // 0x38
	::System::Boolean EA561A6178254963; // 0x40
	::System::Byte _padding0[0x7];
	::System::UInt64 B7408FF011E63AAA; // 0x48
	::miHoYo::HYG::Entities::Entity B203308FA6272D16; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A72A59D587C442CC__CTOR_OFFSET))(this);
	}

	::System::Void F607CA2CA75A9F00(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A72A59D587C442CC_F607CA2CA75A9F00_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A72A59D587C442CC_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A72A59D587C442CC_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A72A59D587C442CC_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Action_1<::A5F40274E5EE19BC>* ADC02DB57675FBDD()
	{
		return ((::System::Action_1<::A5F40274E5EE19BC>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A72A59D587C442CC_ADC02DB57675FBDD_OFFSET))(this);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A72A59D587C442CC_BF4736C0D36BBE05_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_4<::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::miHoYo::HYG::NoiseLevel, ::miHoYo::HYG::NoiseLevel> E208812A1D64B924()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_4<::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::miHoYo::HYG::NoiseLevel, ::miHoYo::HYG::NoiseLevel>(*)(::PVOID))((::PBYTE)hIl2Cpp + A72A59D587C442CC_E208812A1D64B924_OFFSET))(this);
	}

	::System::Void B7FC9FEF21894BDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A72A59D587C442CC_B7FC9FEF21894BDE_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A72A59D587C442CC_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A72A59D587C442CC_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A84B52C03F480A2F(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A72A59D587C442CC_A84B52C03F480A2F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A72A59D587C442CC_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::miHoYo::HYG::Entities::Entity EFF30A5D3EAD7D7E()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + A72A59D587C442CC_EFF30A5D3EAD7D7E_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A72A59D587C442CC_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A72A59D587C442CC_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::System::Boolean FEBB76E515EDA7F4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A72A59D587C442CC_FEBB76E515EDA7F4_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + A72A59D587C442CC_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A72A59D587C442CC_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A72A59D587C442CC_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A72A59D587C442CC_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FB36B5B7ACFC00F7(::A5F40274E5EE19BC FA0DE692408649F0)
	{
		return ((::System::Void(*)(::PVOID, ::A5F40274E5EE19BC))((::PBYTE)hIl2Cpp + A72A59D587C442CC_FB36B5B7ACFC00F7_OFFSET))(this, FA0DE692408649F0);
	}
};
