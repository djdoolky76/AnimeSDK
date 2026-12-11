#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define FB5D7D1752E1028A_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xA9C4880)
#define FB5D7D1752E1028A_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA9C4560)
#define FB5D7D1752E1028A_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA9C4710)
#define FB5D7D1752E1028A_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xA9C4890)
#define FB5D7D1752E1028A_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xA9C4C80)
#define FB5D7D1752E1028A_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xA9C4D20)
#define FB5D7D1752E1028A_E689371273797693_OFFSET UNITYSDK_OFFSET(0xA9C46A0)
#define FB5D7D1752E1028A_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xA9C4010)
#define FB5D7D1752E1028A_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xA9C48C0)
#define FB5D7D1752E1028A__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA9C46F0)
#define FB5D7D1752E1028A__CTOR_OFFSET UNITYSDK_OFFSET(0xA9C46B0)

inline static constexpr unsigned int FB5D7D1752E1028A_TypeDefinitionIndex = 455;

class FB5D7D1752E1028A : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::UnityEngine::Vector2Int AD54B3A8D15CC17F; // 0x10
	::UnityEngine::Vector2Int BC63145E5FC63A05; // 0x18

	::System::Void _ctor(::UnityEngine::Vector2Int A7E190B5ECDB952E, ::UnityEngine::Vector2Int B0F18E2B37F0456F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + FB5D7D1752E1028A__CTOR_OFFSET))(this, A7E190B5ECDB952E, B0F18E2B37F0456F);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB5D7D1752E1028A__CTOR_1_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FB5D7D1752E1028A_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB5D7D1752E1028A_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB5D7D1752E1028A_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB5D7D1752E1028A_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB5D7D1752E1028A_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FB5D7D1752E1028A_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB5D7D1752E1028A_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB5D7D1752E1028A_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB5D7D1752E1028A_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}
};
