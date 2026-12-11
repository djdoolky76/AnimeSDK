#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define EA100BB18B658822_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xBCA8B80)
#define EA100BB18B658822_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xBCA8FC0)
#define EA100BB18B658822_B2007C93909D2BA4_OFFSET UNITYSDK_OFFSET(0xBCA85E0)
#define EA100BB18B658822_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xBCA9270)
#define EA100BB18B658822_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xBCA9130)
#define EA100BB18B658822_B7908430B31CAD3F_OFFSET UNITYSDK_OFFSET(0xBCA85C0)
#define EA100BB18B658822_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xBCA91A0)
#define EA100BB18B658822_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xBCA8B70)
#define EA100BB18B658822_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xBCA84D0)
#define EA100BB18B658822_E689371273797693_OFFSET UNITYSDK_OFFSET(0xBCA8FB0)
#define EA100BB18B658822_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xBCA85F0)
#define EA100BB18B658822_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xBCA8B90)
#define EA100BB18B658822_EC075C72F883CD56_OFFSET UNITYSDK_OFFSET(0xBCA85D0)
#define EA100BB18B658822_EFD56565C2431EC5_OFFSET UNITYSDK_OFFSET(0xBCA9180)
#define EA100BB18B658822__CCTOR_OFFSET UNITYSDK_OFFSET(0xBCA85A0)
#define EA100BB18B658822__CTOR_OFFSET UNITYSDK_OFFSET(0xBCA9160)

inline static constexpr unsigned int EA100BB18B658822_TypeDefinitionIndex = 10411;

class EA100BB18B658822 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EA100BB18B658822_TypeDefinitionIndex)->GetStaticField(0x8341, 1);
	}
	::miHoYo::HYG::GameplayTags::GameplayTag E614DA357AE93386; // 0x10
	::UnityEngine::Vector3 FEE5301166BD84C5; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EA100BB18B658822__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA100BB18B658822__CTOR_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EA100BB18B658822_BF237D71814E0515_OFFSET))();
	}

	::System::Void B7908430B31CAD3F(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + EA100BB18B658822_B7908430B31CAD3F_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag EC075C72F883CD56()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + EA100BB18B658822_EC075C72F883CD56_OFFSET))(this);
	}

	::System::Void B2007C93909D2BA4(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EA100BB18B658822_B2007C93909D2BA4_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EA100BB18B658822_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EA100BB18B658822_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EA100BB18B658822_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EA100BB18B658822_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EA100BB18B658822_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EA100BB18B658822_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EA100BB18B658822_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::UnityEngine::Vector3 EFD56565C2431EC5()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EA100BB18B658822_EFD56565C2431EC5_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA100BB18B658822_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EA100BB18B658822_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}
};
