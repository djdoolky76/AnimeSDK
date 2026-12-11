#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A53F34B8B7B85777.h"
#include "unitysdk/FC700C2C3EEF7EF3.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define BF1CF39009D7747E_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0x8652AE0)
#define BF1CF39009D7747E_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x8652CB0)
#define BF1CF39009D7747E_A151912C44284140_OFFSET UNITYSDK_OFFSET(0x8652D60)
#define BF1CF39009D7747E_B0EAB5351B60E7AC_OFFSET UNITYSDK_OFFSET(0x8652550)
#define BF1CF39009D7747E_B1EFC0053C17F524_OFFSET UNITYSDK_OFFSET(0x8652910)
#define BF1CF39009D7747E_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8652330)
#define BF1CF39009D7747E_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0x86528E0)
#define BF1CF39009D7747E_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0x8652920)
#define BF1CF39009D7747E_BAF6397F506FF523_OFFSET UNITYSDK_OFFSET(0x8652CA0)
#define BF1CF39009D7747E_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0x8652260)
#define BF1CF39009D7747E_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0x8652AF0)
#define BF1CF39009D7747E_E59CB49EE580158C_OFFSET UNITYSDK_OFFSET(0x86527D0)
#define BF1CF39009D7747E_E689371273797693_OFFSET UNITYSDK_OFFSET(0x8652AD0)
#define BF1CF39009D7747E_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x86525B0)
#define BF1CF39009D7747E_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x8652270)
#define BF1CF39009D7747E_EFC59D7DDBDC21AA_OFFSET UNITYSDK_OFFSET(0x86523E0)
#define BF1CF39009D7747E_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0x8652770)
#define BF1CF39009D7747E_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0x86523F0)
#define BF1CF39009D7747E_F675E28F5179AD00_OFFSET UNITYSDK_OFFSET(0x8652780)
#define BF1CF39009D7747E__CTOR_OFFSET UNITYSDK_OFFSET(0x8652C50)

inline static constexpr unsigned int BF1CF39009D7747E_TypeDefinitionIndex = 308;

class BF1CF39009D7747E : public ::FC700C2C3EEF7EF3
{
public:
	::miHoYo::HYG::Events::HEvent_1<::UnityEngine::Vector2>* F745BA3C4046112E; // 0x38
	::System::Action_1<::A53F34B8B7B85777>* B4C3C2C7F602D80A; // 0x40
	::System::Boolean A2F913F4F74916BA; // 0x48
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::GameplayTags::GameplayTag A37F11C3A7C44915; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF1CF39009D7747E__CTOR_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean EFC59D7DDBDC21AA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_EFC59D7DDBDC21AA_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::UnityEngine::Vector2> F675E28F5179AD00()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::UnityEngine::Vector2>(*)(::PVOID))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_F675E28F5179AD00_OFFSET))(this);
	}

	::System::Void E59CB49EE580158C(::A53F34B8B7B85777 ED98CF975E7FF3B0)
	{
		return ((::System::Void(*)(::PVOID, ::A53F34B8B7B85777))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_E59CB49EE580158C_OFFSET))(this, ED98CF975E7FF3B0);
	}

	::System::Action_1<::A53F34B8B7B85777>* B0EAB5351B60E7AC()
	{
		return ((::System::Action_1<::A53F34B8B7B85777>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_B0EAB5351B60E7AC_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void B1EFC0053C17F524(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_B1EFC0053C17F524_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_BF4736C0D36BBE05_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag BAF6397F506FF523()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_BAF6397F506FF523_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A151912C44284140(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BF1CF39009D7747E_A151912C44284140_OFFSET))(this, E195662459BB85EA);
	}
};
