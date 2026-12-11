#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAudioPlayMode.h"
#include "unitysdk/miHoYo/HYG/Entities/WwiseEventGuid.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define E2B3B7EDEC570BFA_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xA107920)
#define E2B3B7EDEC570BFA_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA105B00)
#define E2B3B7EDEC570BFA_B523DF59237BD0C8_OFFSET UNITYSDK_OFFSET(0xA106F60)
#define E2B3B7EDEC570BFA_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA107C00)
#define E2B3B7EDEC570BFA_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xA106180)
#define E2B3B7EDEC570BFA_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xA105DB0)
#define E2B3B7EDEC570BFA_BB22280682DFDB52_OFFSET UNITYSDK_OFFSET(0xA105E50)
#define E2B3B7EDEC570BFA_BD74B8BDADF8C1B4_OFFSET UNITYSDK_OFFSET(0xA106C70)
#define E2B3B7EDEC570BFA_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xA107930)
#define E2B3B7EDEC570BFA_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xA107940)
#define E2B3B7EDEC570BFA_E689371273797693_OFFSET UNITYSDK_OFFSET(0xA107BA0)
#define E2B3B7EDEC570BFA_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xA1061B0)
#define E2B3B7EDEC570BFA_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xA107020)
#define E2B3B7EDEC570BFA_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xA107870)
#define E2B3B7EDEC570BFA__CCTOR_OFFSET UNITYSDK_OFFSET(0xA107EC0)
#define E2B3B7EDEC570BFA__CTOR_OFFSET UNITYSDK_OFFSET(0xA107BB0)

inline static constexpr unsigned int E2B3B7EDEC570BFA_TypeDefinitionIndex = 23868;

class E2B3B7EDEC570BFA : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(E2B3B7EDEC570BFA_TypeDefinitionIndex)->GetStaticField(0x6F70, 1);
	}
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x30
	::miHoYo::HYG::Entities::EntityAudioPlayMode AD0883B4E44D676B; // 0x40
	::System::UInt32 E5AD581C629FF6B8; // 0x44
	::miHoYo::HYG::Entities::WwiseEventGuid E3BF4C26ECF49605; // 0x48
	::UnityEngine::Vector3 AF78CCBDE604A425; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2B3B7EDEC570BFA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E2B3B7EDEC570BFA__CCTOR_OFFSET))();
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E2B3B7EDEC570BFA_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2B3B7EDEC570BFA_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + E2B3B7EDEC570BFA_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + E2B3B7EDEC570BFA_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BB22280682DFDB52()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2B3B7EDEC570BFA_BB22280682DFDB52_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E2B3B7EDEC570BFA_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + E2B3B7EDEC570BFA_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void BD74B8BDADF8C1B4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2B3B7EDEC570BFA_BD74B8BDADF8C1B4_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E2B3B7EDEC570BFA_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E2B3B7EDEC570BFA_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + E2B3B7EDEC570BFA_BF237D71814E0515_OFFSET))();
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E2B3B7EDEC570BFA_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E2B3B7EDEC570BFA_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B523DF59237BD0C8(::System::UInt32 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E2B3B7EDEC570BFA_B523DF59237BD0C8_OFFSET))(this, E60C781D5FF2FD9B);
	}
};
