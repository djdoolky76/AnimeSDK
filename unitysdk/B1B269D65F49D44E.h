#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define B1B269D65F49D44E_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xAF46060)
#define B1B269D65F49D44E_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xAF45D00)
#define B1B269D65F49D44E_B5C5CC241A53D4E4_OFFSET UNITYSDK_OFFSET(0xAF460A0)
#define B1B269D65F49D44E_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAF45EA0)
#define B1B269D65F49D44E_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xAF46070)
#define B1B269D65F49D44E_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAF465A0)
#define B1B269D65F49D44E_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAF45E90)
#define B1B269D65F49D44E_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xAF45710)
#define B1B269D65F49D44E_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xAF45700)
#define B1B269D65F49D44E_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xAF460E0)
#define B1B269D65F49D44E_E689371273797693_OFFSET UNITYSDK_OFFSET(0xAF46590)
#define B1B269D65F49D44E_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xAF457B0)
#define B1B269D65F49D44E_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xAF461E0)
#define B1B269D65F49D44E_FFCA529DE4B06556_OFFSET UNITYSDK_OFFSET(0xAF460B0)
#define B1B269D65F49D44E__CCTOR_OFFSET UNITYSDK_OFFSET(0xAF460C0)
#define B1B269D65F49D44E__CTOR_OFFSET UNITYSDK_OFFSET(0xAF456E0)

inline static constexpr unsigned int B1B269D65F49D44E_TypeDefinitionIndex = 5608;

class B1B269D65F49D44E : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B1B269D65F49D44E_TypeDefinitionIndex)->GetStaticField(0x7B6C, 1);
	}
	::System::Boolean F3CF55BEF90CFF0E; // 0x10
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B7734ACD72452247; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1B269D65F49D44E__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B1B269D65F49D44E__CCTOR_OFFSET))();
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B1B269D65F49D44E_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1B269D65F49D44E_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B1B269D65F49D44E_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B1B269D65F49D44E_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B1B269D65F49D44E_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B1B269D65F49D44E_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B1B269D65F49D44E_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B1B269D65F49D44E_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B5C5CC241A53D4E4()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + B1B269D65F49D44E_B5C5CC241A53D4E4_OFFSET))(this);
	}

	::System::Void FFCA529DE4B06556(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + B1B269D65F49D44E_FFCA529DE4B06556_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B1B269D65F49D44E_BF237D71814E0515_OFFSET))();
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B1B269D65F49D44E_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B1B269D65F49D44E_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B1B269D65F49D44E_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
