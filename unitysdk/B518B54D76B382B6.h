#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define B518B54D76B382B6_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xAB63F10)
#define B518B54D76B382B6_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xAB63AB0)
#define B518B54D76B382B6_B040149388274800_OFFSET UNITYSDK_OFFSET(0xAB632B0)
#define B518B54D76B382B6_B3E5439B6E15D3CC_OFFSET UNITYSDK_OFFSET(0xAB63C00)
#define B518B54D76B382B6_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAB632C0)
#define B518B54D76B382B6_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xAB63C10)
#define B518B54D76B382B6_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xAB63430)
#define B518B54D76B382B6_BEA7CF92B743E239_OFFSET UNITYSDK_OFFSET(0xAB63BF0)
#define B518B54D76B382B6_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xAB63BC0)
#define B518B54D76B382B6_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xAB63C40)
#define B518B54D76B382B6_E6483366249595A1_OFFSET UNITYSDK_OFFSET(0xAB63420)
#define B518B54D76B382B6_E689371273797693_OFFSET UNITYSDK_OFFSET(0xAB63560)
#define B518B54D76B382B6_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xAB63F40)
#define B518B54D76B382B6_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xAB63570)
#define B518B54D76B382B6_F3AB6E025EF0D2B4_OFFSET UNITYSDK_OFFSET(0xAB63410)
#define B518B54D76B382B6_F8EAF909B7080E39_OFFSET UNITYSDK_OFFSET(0xAB63930)
#define B518B54D76B382B6__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB63F20)
#define B518B54D76B382B6__CTOR_OFFSET UNITYSDK_OFFSET(0xAB63BD0)

inline static constexpr unsigned int B518B54D76B382B6_TypeDefinitionIndex = 4280;

class B518B54D76B382B6 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B518B54D76B382B6_TypeDefinitionIndex)->GetStaticField(0x799C, 1);
	}
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* EA416CE7AF93E639; // 0x10
	::System::Collections::Generic::List_1<::System::Single>* F2C45414BC173E0E; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B518B54D76B382B6__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B518B54D76B382B6__CCTOR_OFFSET))();
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* B040149388274800()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B518B54D76B382B6_B040149388274800_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B518B54D76B382B6_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* F3AB6E025EF0D2B4()
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + B518B54D76B382B6_F3AB6E025EF0D2B4_OFFSET))(this);
	}

	::System::Void E6483366249595A1(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B518B54D76B382B6_E6483366249595A1_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B518B54D76B382B6_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B518B54D76B382B6_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B518B54D76B382B6_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* F8EAF909B7080E39()
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + B518B54D76B382B6_F8EAF909B7080E39_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B518B54D76B382B6_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B518B54D76B382B6_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Collections::Generic::List_1<::System::Single>* BEA7CF92B743E239()
	{
		return ((::System::Collections::Generic::List_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B518B54D76B382B6_BEA7CF92B743E239_OFFSET))(this);
	}

	::System::Void B3E5439B6E15D3CC(::System::Collections::Generic::List_1<::System::Single>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + B518B54D76B382B6_B3E5439B6E15D3CC_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B518B54D76B382B6_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B518B54D76B382B6_BF237D71814E0515_OFFSET))();
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B518B54D76B382B6_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B518B54D76B382B6_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}
};
