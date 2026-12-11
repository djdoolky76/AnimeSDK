#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define B4A1476EDCF91FB9_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xC0582C0)
#define B4A1476EDCF91FB9_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC058050)
#define B4A1476EDCF91FB9_A27B6B2887824B86_OFFSET UNITYSDK_OFFSET(0xC057430)
#define B4A1476EDCF91FB9_AF31FC8D227F2F3E_OFFSET UNITYSDK_OFFSET(0xC0582B0)
#define B4A1476EDCF91FB9_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC057EB0)
#define B4A1476EDCF91FB9_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xC057400)
#define B4A1476EDCF91FB9_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xC0581E0)
#define B4A1476EDCF91FB9_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xC0582A0)
#define B4A1476EDCF91FB9_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xC0579C0)
#define B4A1476EDCF91FB9_E689371273797693_OFFSET UNITYSDK_OFFSET(0xC057440)
#define B4A1476EDCF91FB9_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC057450)
#define B4A1476EDCF91FB9_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC057AB0)
#define B4A1476EDCF91FB9_EDAC45A681C668BC_OFFSET UNITYSDK_OFFSET(0xC0582D0)
#define B4A1476EDCF91FB9_F140AEFF8650B2CF_OFFSET UNITYSDK_OFFSET(0xC0581B0)
#define B4A1476EDCF91FB9__CCTOR_OFFSET UNITYSDK_OFFSET(0xC0581C0)
#define B4A1476EDCF91FB9__CTOR_OFFSET UNITYSDK_OFFSET(0xC057A90)

inline static constexpr unsigned int B4A1476EDCF91FB9_TypeDefinitionIndex = 11350;

class B4A1476EDCF91FB9 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B4A1476EDCF91FB9_TypeDefinitionIndex)->GetStaticField(0x84F4, 1);
	}
	::System::UInt32 AE30AED2F6034250; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag F5F2DC4EFF1757D6; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4A1476EDCF91FB9__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B4A1476EDCF91FB9__CCTOR_OFFSET))();
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B4A1476EDCF91FB9_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag A27B6B2887824B86()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + B4A1476EDCF91FB9_A27B6B2887824B86_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B4A1476EDCF91FB9_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B4A1476EDCF91FB9_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B4A1476EDCF91FB9_BF237D71814E0515_OFFSET))();
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B4A1476EDCF91FB9_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B4A1476EDCF91FB9_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B4A1476EDCF91FB9_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void F140AEFF8650B2CF(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B4A1476EDCF91FB9_F140AEFF8650B2CF_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4A1476EDCF91FB9_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B4A1476EDCF91FB9_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::UInt32 AF31FC8D227F2F3E()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + B4A1476EDCF91FB9_AF31FC8D227F2F3E_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B4A1476EDCF91FB9_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EDAC45A681C668BC(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B4A1476EDCF91FB9_EDAC45A681C668BC_OFFSET))(this, E195662459BB85EA);
	}
};
