#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/Entities/ReactionClipPlaybackResult.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define B8FD48D367D223C2_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xD4EDAA0)
#define B8FD48D367D223C2_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD4ED930)
#define B8FD48D367D223C2_AEB2D5AB02036638_OFFSET UNITYSDK_OFFSET(0xD4EDAC0)
#define B8FD48D367D223C2_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD4ED3A0)
#define B8FD48D367D223C2_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xD4ED370)
#define B8FD48D367D223C2_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xD4ED2B0)
#define B8FD48D367D223C2_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xD4EDAB0)
#define B8FD48D367D223C2_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xD4ED7A0)
#define B8FD48D367D223C2_E6035D25489D9CA2_OFFSET UNITYSDK_OFFSET(0xD4ED790)
#define B8FD48D367D223C2_E689371273797693_OFFSET UNITYSDK_OFFSET(0xD4EDA90)
#define B8FD48D367D223C2_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD4ECEF0)
#define B8FD48D367D223C2_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD4ED500)
#define B8FD48D367D223C2__CCTOR_OFFSET UNITYSDK_OFFSET(0xD4EDA70)
#define B8FD48D367D223C2__CTOR_OFFSET UNITYSDK_OFFSET(0xD4ED350)

inline static constexpr unsigned int B8FD48D367D223C2_TypeDefinitionIndex = 18864;

class B8FD48D367D223C2 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B8FD48D367D223C2_TypeDefinitionIndex)->GetStaticField(0x9631, 1);
	}
	::miHoYo::HYG::Entities::ReactionClipPlaybackResult AA749E69A042A127; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8FD48D367D223C2__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B8FD48D367D223C2__CCTOR_OFFSET))();
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B8FD48D367D223C2_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8FD48D367D223C2_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B8FD48D367D223C2_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8FD48D367D223C2_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8FD48D367D223C2_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void E6035D25489D9CA2(::miHoYo::HYG::Entities::ReactionClipPlaybackResult E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ReactionClipPlaybackResult))((::PBYTE)hIl2Cpp + B8FD48D367D223C2_E6035D25489D9CA2_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B8FD48D367D223C2_BF237D71814E0515_OFFSET))();
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8FD48D367D223C2_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8FD48D367D223C2_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8FD48D367D223C2_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8FD48D367D223C2_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Entities::ReactionClipPlaybackResult AEB2D5AB02036638()
	{
		return ((::miHoYo::HYG::Entities::ReactionClipPlaybackResult(*)(::PVOID))((::PBYTE)hIl2Cpp + B8FD48D367D223C2_AEB2D5AB02036638_OFFSET))(this);
	}
};
