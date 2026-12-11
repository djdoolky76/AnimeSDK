#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define B8DCF64421BD61E7_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xCF149E0)
#define B8DCF64421BD61E7_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xCF15130)
#define B8DCF64421BD61E7_A70ADB509D76C508_OFFSET UNITYSDK_OFFSET(0xCF14AF0)
#define B8DCF64421BD61E7_B47599D6E3E7F060_OFFSET UNITYSDK_OFFSET(0xCF14860)
#define B8DCF64421BD61E7_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCF14880)
#define B8DCF64421BD61E7_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xCF149F0)
#define B8DCF64421BD61E7_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xCF14A40)
#define B8DCF64421BD61E7_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xCF14A30)
#define B8DCF64421BD61E7_E689371273797693_OFFSET UNITYSDK_OFFSET(0xCF14A20)
#define B8DCF64421BD61E7_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xCF14B00)
#define B8DCF64421BD61E7_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xCF14EB0)
#define B8DCF64421BD61E7__CTOR_OFFSET UNITYSDK_OFFSET(0xCF149C0)

inline static constexpr unsigned int B8DCF64421BD61E7_TypeDefinitionIndex = 16802;

class B8DCF64421BD61E7 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::UnityEngine::Vector3 A169B1750FEDE974; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8DCF64421BD61E7__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 B47599D6E3E7F060()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + B8DCF64421BD61E7_B47599D6E3E7F060_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8DCF64421BD61E7_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8DCF64421BD61E7_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B8DCF64421BD61E7_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8DCF64421BD61E7_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8DCF64421BD61E7_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8DCF64421BD61E7_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void A70ADB509D76C508(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B8DCF64421BD61E7_A70ADB509D76C508_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B8DCF64421BD61E7_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8DCF64421BD61E7_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8DCF64421BD61E7_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}
};
