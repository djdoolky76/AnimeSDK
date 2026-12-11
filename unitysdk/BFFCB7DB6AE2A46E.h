#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define BFFCB7DB6AE2A46E_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xD34C4B0)
#define BFFCB7DB6AE2A46E_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD34C310)
#define BFFCB7DB6AE2A46E_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD34C3C0)
#define BFFCB7DB6AE2A46E_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xD34C470)
#define BFFCB7DB6AE2A46E_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xD34C680)
#define BFFCB7DB6AE2A46E_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xD34C300)
#define BFFCB7DB6AE2A46E_E689371273797693_OFFSET UNITYSDK_OFFSET(0xD34C4A0)
#define BFFCB7DB6AE2A46E_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD34C4C0)
#define BFFCB7DB6AE2A46E_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD34C720)
#define BFFCB7DB6AE2A46E__CTOR_OFFSET UNITYSDK_OFFSET(0xD34C7E0)

inline static constexpr unsigned int BFFCB7DB6AE2A46E_TypeDefinitionIndex = 18163;

class BFFCB7DB6AE2A46E : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFFCB7DB6AE2A46E__CTOR_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BFFCB7DB6AE2A46E_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BFFCB7DB6AE2A46E_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BFFCB7DB6AE2A46E_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BFFCB7DB6AE2A46E_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BFFCB7DB6AE2A46E_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BFFCB7DB6AE2A46E_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BFFCB7DB6AE2A46E_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFFCB7DB6AE2A46E_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BFFCB7DB6AE2A46E_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};
