#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define F892B607A4B40900_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xBC43430)
#define F892B607A4B40900_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xBC42F50)
#define F892B607A4B40900_A84B52C03F480A2F_OFFSET UNITYSDK_OFFSET(0xBC42A30)
#define F892B607A4B40900_AA266CB1A9B1F2D1_OFFSET UNITYSDK_OFFSET(0xBC42410)
#define F892B607A4B40900_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xBC430F0)
#define F892B607A4B40900_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xBC42450)
#define F892B607A4B40900_B8C13B7D1D91FE92_OFFSET UNITYSDK_OFFSET(0xBC42F40)
#define F892B607A4B40900_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xBC42A40)
#define F892B607A4B40900_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xBC42420)
#define F892B607A4B40900_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xBC432E0)
#define F892B607A4B40900_E689371273797693_OFFSET UNITYSDK_OFFSET(0xBC42F30)
#define F892B607A4B40900_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xBC42490)
#define F892B607A4B40900_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xBC42B00)
#define F892B607A4B40900_EFF30A5D3EAD7D7E_OFFSET UNITYSDK_OFFSET(0xBC42480)
#define F892B607A4B40900__CCTOR_OFFSET UNITYSDK_OFFSET(0xBC432C0)
#define F892B607A4B40900__CTOR_OFFSET UNITYSDK_OFFSET(0xBC42430)

inline static constexpr unsigned int F892B607A4B40900_TypeDefinitionIndex = 10356;

class F892B607A4B40900 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F892B607A4B40900_TypeDefinitionIndex)->GetStaticField(0x8340, 1);
	}
	::miHoYo::HYG::GameplayTags::GameplayTag AD8105B5EA3B088E; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity B203308FA6272D16; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F892B607A4B40900__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F892B607A4B40900__CCTOR_OFFSET))();
	}

	::miHoYo::HYG::GameplayTags::GameplayTag AA266CB1A9B1F2D1()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + F892B607A4B40900_AA266CB1A9B1F2D1_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F892B607A4B40900_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F892B607A4B40900_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::miHoYo::HYG::Entities::Entity EFF30A5D3EAD7D7E()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + F892B607A4B40900_EFF30A5D3EAD7D7E_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F892B607A4B40900_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A84B52C03F480A2F(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F892B607A4B40900_A84B52C03F480A2F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F892B607A4B40900_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F892B607A4B40900_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F892B607A4B40900_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B8C13B7D1D91FE92(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + F892B607A4B40900_B8C13B7D1D91FE92_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F892B607A4B40900_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F892B607A4B40900_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F892B607A4B40900_BF237D71814E0515_OFFSET))();
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F892B607A4B40900_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}
};
