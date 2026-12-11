#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarBehaviourWithWhatKind.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarBehaviourWithWhat.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities { class LCAvatarBehaviour; }

#define FD090EEEB57A8BD4_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xBE7B230)
#define FD090EEEB57A8BD4_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xBE7B240)
#define FD090EEEB57A8BD4_B2AB1462AAB3CD59_OFFSET UNITYSDK_OFFSET(0xBE7AFE0)
#define FD090EEEB57A8BD4_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xBE7BFB0)
#define FD090EEEB57A8BD4_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xBE7BF80)
#define FD090EEEB57A8BD4_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xBE7A900)
#define FD090EEEB57A8BD4_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xBE7B220)
#define FD090EEEB57A8BD4_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xBE7A730)
#define FD090EEEB57A8BD4_E689371273797693_OFFSET UNITYSDK_OFFSET(0xBE7B210)
#define FD090EEEB57A8BD4_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xBE79AF0)
#define FD090EEEB57A8BD4_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xBE7B540)
#define FD090EEEB57A8BD4_EB9C2D44E0264A46_OFFSET UNITYSDK_OFFSET(0xBE7AC90)
#define FD090EEEB57A8BD4_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xBE7BE90)
#define FD090EEEB57A8BD4__CCTOR_OFFSET UNITYSDK_OFFSET(0xBE7A710)
#define FD090EEEB57A8BD4__CTOR_OFFSET UNITYSDK_OFFSET(0xBE7B4F0)

inline static constexpr unsigned int FD090EEEB57A8BD4_TypeDefinitionIndex = 10967;

class FD090EEEB57A8BD4 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FD090EEEB57A8BD4_TypeDefinitionIndex)->GetStaticField(0x8384, 1);
	}
	::System::UInt32 FB09AB30E1B37EEE; // 0x30
	::System::Boolean B6AF621C8BE8E46B; // 0x34
	::System::Byte _padding0[0x3];
	::System::UInt64 AA5BA9158C0E6F11; // 0x38
	::miHoYo::HYG::Entities::AvatarBehaviourWithWhatKind A997F42D638EADBB; // 0x40
	::miHoYo::HYG::GameplayTags::GameplayTag BDAD67CC57C56C3A; // 0x44
	::System::UInt64 B7B578FCAF773444; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FD090EEEB57A8BD4__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD090EEEB57A8BD4__CTOR_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FD090EEEB57A8BD4_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD090EEEB57A8BD4_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD090EEEB57A8BD4_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Entities::LCAvatarBehaviour* EB9C2D44E0264A46()
	{
		return ((::miHoYo::HYG::Entities::LCAvatarBehaviour*(*)(::PVOID))((::PBYTE)hIl2Cpp + FD090EEEB57A8BD4_EB9C2D44E0264A46_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD090EEEB57A8BD4_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD090EEEB57A8BD4_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD090EEEB57A8BD4_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD090EEEB57A8BD4_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FD090EEEB57A8BD4_BF237D71814E0515_OFFSET))();
	}

	static ::miHoYo::HYG::Entities::AvatarBehaviourWithWhat B2AB1462AAB3CD59(::System::UInt64 F22A32D352CEE68A, ::System::UInt32 AD6B39479FE1B956)
	{
		return ((::miHoYo::HYG::Entities::AvatarBehaviourWithWhat(*)(::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + FD090EEEB57A8BD4_B2AB1462AAB3CD59_OFFSET))(F22A32D352CEE68A, AD6B39479FE1B956);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + FD090EEEB57A8BD4_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FD090EEEB57A8BD4_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD090EEEB57A8BD4_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}
};
