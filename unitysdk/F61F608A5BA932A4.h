#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define F61F608A5BA932A4_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xD4D6850)
#define F61F608A5BA932A4_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD4D5CE0)
#define F61F608A5BA932A4_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD4D5B30)
#define F61F608A5BA932A4_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xD4D6810)
#define F61F608A5BA932A4_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xD4D6860)
#define F61F608A5BA932A4_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xD4D6800)
#define F61F608A5BA932A4_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xD4D59A0)
#define F61F608A5BA932A4_E689371273797693_OFFSET UNITYSDK_OFFSET(0xD4D6840)
#define F61F608A5BA932A4_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD4D6280)
#define F61F608A5BA932A4_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD4D5E60)
#define F61F608A5BA932A4__CCTOR_OFFSET UNITYSDK_OFFSET(0xD4D5980)
#define F61F608A5BA932A4__CTOR_OFFSET UNITYSDK_OFFSET(0xD4D6260)

inline static constexpr unsigned int F61F608A5BA932A4_TypeDefinitionIndex = 18798;

class F61F608A5BA932A4 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F61F608A5BA932A4_TypeDefinitionIndex)->GetStaticField(0x9630, 1);
	}
	::miHoYo::HYG::Entities::NewMoveCmdType F9E6DA15282A7E83; // 0x10
	::miHoYo::HYG::Entities::NewMoveCmdType FF896236646327A5; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F61F608A5BA932A4__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F61F608A5BA932A4__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F61F608A5BA932A4_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F61F608A5BA932A4_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F61F608A5BA932A4_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F61F608A5BA932A4_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F61F608A5BA932A4_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F61F608A5BA932A4_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F61F608A5BA932A4_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F61F608A5BA932A4_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F61F608A5BA932A4_BF237D71814E0515_OFFSET))();
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F61F608A5BA932A4_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
