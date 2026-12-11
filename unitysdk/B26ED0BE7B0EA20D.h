#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define B26ED0BE7B0EA20D_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0x8757160)
#define B26ED0BE7B0EA20D_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x8756E20)
#define B26ED0BE7B0EA20D_A5C4AEBC1E0E9F23_OFFSET UNITYSDK_OFFSET(0x8756BF0)
#define B26ED0BE7B0EA20D_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8757660)
#define B26ED0BE7B0EA20D_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0x8756DF0)
#define B26ED0BE7B0EA20D_B7FC9FEF21894BDE_OFFSET UNITYSDK_OFFSET(0x8756BC0)
#define B26ED0BE7B0EA20D_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0x87573F0)
#define B26ED0BE7B0EA20D_BC50F419AC2B8AAD_OFFSET UNITYSDK_OFFSET(0x8757870)
#define B26ED0BE7B0EA20D_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0x8756ED0)
#define B26ED0BE7B0EA20D_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0x87577C0)
#define B26ED0BE7B0EA20D_E689371273797693_OFFSET UNITYSDK_OFFSET(0x8756BE0)
#define B26ED0BE7B0EA20D_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x8756F30)
#define B26ED0BE7B0EA20D_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x87578C0)
#define B26ED0BE7B0EA20D_EEE9B347D4C12B47_OFFSET UNITYSDK_OFFSET(0x8757490)
#define B26ED0BE7B0EA20D_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0x8757710)
#define B26ED0BE7B0EA20D_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0x8756BD0)
#define B26ED0BE7B0EA20D_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0x8757170)
#define B26ED0BE7B0EA20D_F5F5AACFF8FEAF11_OFFSET UNITYSDK_OFFSET(0x8757220)
#define B26ED0BE7B0EA20D_F9F1D247BDAC2D2A_OFFSET UNITYSDK_OFFSET(0x87570F0)
#define B26ED0BE7B0EA20D__CTOR_OFFSET UNITYSDK_OFFSET(0x8756EE0)

inline static constexpr unsigned int B26ED0BE7B0EA20D_TypeDefinitionIndex = 19193;

class B26ED0BE7B0EA20D : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>* E325926A05D303A1; // 0x30
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::HTransform>* FFCBF54DE2392E52; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D__CTOR_OFFSET))(this);
	}

	::System::Void B7FC9FEF21894BDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_B7FC9FEF21894BDE_OFFSET))(this);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A5C4AEBC1E0E9F23(::UnityEngine::Vector3 A7E0CE30C91C5835, ::UnityEngine::Vector3 FE316C567B5E0A34)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_A5C4AEBC1E0E9F23_OFFSET))(this, A7E0CE30C91C5835, FE316C567B5E0A34);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>* F9F1D247BDAC2D2A()
	{
		return ((::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_F9F1D247BDAC2D2A_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Void EEE9B347D4C12B47()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_EEE9B347D4C12B47_OFFSET))(this);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_BF4736C0D36BBE05_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::HTransform> BC50F419AC2B8AAD()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::HTransform>(*)(::PVOID))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_BC50F419AC2B8AAD_OFFSET))(this);
	}

	::System::Void F5F5AACFF8FEAF11()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_F5F5AACFF8FEAF11_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B26ED0BE7B0EA20D_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};
