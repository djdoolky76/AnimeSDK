#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define A580DE24DADE7984_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0x86C0990)
#define A580DE24DADE7984_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x86C17A0)
#define A580DE24DADE7984_A4AFB9A18F3DCAED_OFFSET UNITYSDK_OFFSET(0x86C0CD0)
#define A580DE24DADE7984_A8C4DBCA3758BD8F_OFFSET UNITYSDK_OFFSET(0x86C1180)
#define A580DE24DADE7984_B3A6EB12A7D407B7_OFFSET UNITYSDK_OFFSET(0x86C0CC0)
#define A580DE24DADE7984_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x86C0770)
#define A580DE24DADE7984_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0x86C0CE0)
#define A580DE24DADE7984_B6E23CEC1F93DA7A_OFFSET UNITYSDK_OFFSET(0x86C0D10)
#define A580DE24DADE7984_BC0912D819D10696_OFFSET UNITYSDK_OFFSET(0x86C11A0)
#define A580DE24DADE7984_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0x86C09B0)
#define A580DE24DADE7984_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0x86C1190)
#define A580DE24DADE7984_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0x86C0A90)
#define A580DE24DADE7984_E689371273797693_OFFSET UNITYSDK_OFFSET(0x86C09A0)
#define A580DE24DADE7984_E711E938F6D7B4CA_OFFSET UNITYSDK_OFFSET(0x86C1170)
#define A580DE24DADE7984_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x86C11B0)
#define A580DE24DADE7984_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x86C0D20)
#define A580DE24DADE7984__CCTOR_OFFSET UNITYSDK_OFFSET(0x86C0B60)
#define A580DE24DADE7984__CTOR_OFFSET UNITYSDK_OFFSET(0x86C0C40)

inline static constexpr unsigned int A580DE24DADE7984_TypeDefinitionIndex = 1947;

class A580DE24DADE7984 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A580DE24DADE7984_TypeDefinitionIndex)->GetStaticField(0x2EBC, 1);
	}
	::miHoYo::HYG::Entities::InteractionHandle A77626F828C933EF; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag BD6443869435CC5D; // 0x14
	::System::Int32 FCF78FCA686364F6; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A580DE24DADE7984__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A580DE24DADE7984__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A580DE24DADE7984_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A580DE24DADE7984_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A580DE24DADE7984_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A580DE24DADE7984_BCDFC59ACF570A8C_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A580DE24DADE7984_BF237D71814E0515_OFFSET))();
	}

	::System::Void B3A6EB12A7D407B7(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A580DE24DADE7984_B3A6EB12A7D407B7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 A4AFB9A18F3DCAED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A580DE24DADE7984_A4AFB9A18F3DCAED_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A580DE24DADE7984_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::miHoYo::HYG::Entities::InteractionHandle B6E23CEC1F93DA7A()
	{
		return ((::miHoYo::HYG::Entities::InteractionHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + A580DE24DADE7984_B6E23CEC1F93DA7A_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A580DE24DADE7984_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag E711E938F6D7B4CA()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + A580DE24DADE7984_E711E938F6D7B4CA_OFFSET))(this);
	}

	::System::Void A8C4DBCA3758BD8F(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A580DE24DADE7984_A8C4DBCA3758BD8F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A580DE24DADE7984_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BC0912D819D10696(::miHoYo::HYG::Entities::InteractionHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle))((::PBYTE)hIl2Cpp + A580DE24DADE7984_BC0912D819D10696_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A580DE24DADE7984_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A580DE24DADE7984_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}
};
