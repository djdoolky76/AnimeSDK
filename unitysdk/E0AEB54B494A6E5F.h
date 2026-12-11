#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class AF2008D5CF2D06C9;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define E0AEB54B494A6E5F_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xBB4E260)
#define E0AEB54B494A6E5F_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xBB4E270)
#define E0AEB54B494A6E5F_A8EC4AC9CBFFC08F_OFFSET UNITYSDK_OFFSET(0xBB4E3D0)
#define E0AEB54B494A6E5F_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xBB4E850)
#define E0AEB54B494A6E5F_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xBB4E9E0)
#define E0AEB54B494A6E5F_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xBB4E320)
#define E0AEB54B494A6E5F_BB60939467FB3F68_OFFSET UNITYSDK_OFFSET(0xBB4E200)
#define E0AEB54B494A6E5F_BE5989CEC8875247_OFFSET UNITYSDK_OFFSET(0xBB4EC90)
#define E0AEB54B494A6E5F_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xBB4E7E0)
#define E0AEB54B494A6E5F_E689371273797693_OFFSET UNITYSDK_OFFSET(0xBB4E840)
#define E0AEB54B494A6E5F_E6A9D29F62085F51_OFFSET UNITYSDK_OFFSET(0xBB4E900)
#define E0AEB54B494A6E5F_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xBB4EAD0)
#define E0AEB54B494A6E5F_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xBB4EA10)
#define E0AEB54B494A6E5F_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xBB4E060)
#define E0AEB54B494A6E5F__CTOR_OFFSET UNITYSDK_OFFSET(0xBB4E7F0)

inline static constexpr unsigned int E0AEB54B494A6E5F_TypeDefinitionIndex = 10014;

class E0AEB54B494A6E5F : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::AF2008D5CF2D06C9* F1CFA87F698A83E5; // 0x30
	::AF2008D5CF2D06C9* BA31A0D39072A7A1; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F98331A0B24AC3EA; // 0x40
	::System::Int32 EF5D1ADC102D6D82; // 0x48
	::miHoYo::HYG::Entities::NewMoveCmdType A8609726C69200A8; // 0x4C
	::System::Boolean BCD2771CDCC1B2A5; // 0x50
	::System::Byte _padding0[0x3];
	::System::Single A44C329738E65CF0; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0AEB54B494A6E5F__CTOR_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + E0AEB54B494A6E5F_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::BCD90F8D9F27B09A BB60939467FB3F68()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + E0AEB54B494A6E5F_BB60939467FB3F68_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E0AEB54B494A6E5F_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E0AEB54B494A6E5F_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0AEB54B494A6E5F_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E0AEB54B494A6E5F_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E0AEB54B494A6E5F_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E0AEB54B494A6E5F_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A8EC4AC9CBFFC08F(::System::Boolean B92E97B5138F305D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E0AEB54B494A6E5F_A8EC4AC9CBFFC08F_OFFSET))(this, B92E97B5138F305D);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + E0AEB54B494A6E5F_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E0AEB54B494A6E5F_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + E0AEB54B494A6E5F_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::BCD90F8D9F27B09A BE5989CEC8875247()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + E0AEB54B494A6E5F_BE5989CEC8875247_OFFSET))(this);
	}

	::System::Void E6A9D29F62085F51(::System::Boolean F002E8A412CDB6D0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E0AEB54B494A6E5F_E6A9D29F62085F51_OFFSET))(this, F002E8A412CDB6D0);
	}
};
