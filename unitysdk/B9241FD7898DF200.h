#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B38962169341B63D.h"
#include "unitysdk/BB3EA0171E2A52B5.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerReactionEventState.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define B9241FD7898DF200_A039B0FA5275EBFB_OFFSET UNITYSDK_OFFSET(0xA8E8C90)
#define B9241FD7898DF200_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xA8E9150)
#define B9241FD7898DF200_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA8E8EF0)
#define B9241FD7898DF200_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xA8E8D70)
#define B9241FD7898DF200_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA8E7250)
#define B9241FD7898DF200_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xA8E7EF0)
#define B9241FD7898DF200_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xA8E7F20)
#define B9241FD7898DF200_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xA8E8030)
#define B9241FD7898DF200_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xA8E8CA0)
#define B9241FD7898DF200_E689371273797693_OFFSET UNITYSDK_OFFSET(0xA8E7550)
#define B9241FD7898DF200_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xA8E8060)
#define B9241FD7898DF200_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xA8E7560)
#define B9241FD7898DF200_F460D3148522AB79_OFFSET UNITYSDK_OFFSET(0xA8E7240)
#define B9241FD7898DF200_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xA8E7540)
#define B9241FD7898DF200__CCTOR_OFFSET UNITYSDK_OFFSET(0xA8E8ED0)
#define B9241FD7898DF200__CTOR_OFFSET UNITYSDK_OFFSET(0xA8E8040)

inline static constexpr unsigned int B9241FD7898DF200_TypeDefinitionIndex = 3514;

class B9241FD7898DF200 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B9241FD7898DF200_TypeDefinitionIndex)->GetStaticField(0x7760, 1);
	}
	::B38962169341B63D E0019DD1D614372D; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag E45602F8A9872A88; // 0x24
	::BB3EA0171E2A52B5 EB780E04E31A524D; // 0x28
	::System::Int32 E4A1E691C4AF0F81; // 0x78
	::miHoYo::HYG::GameplayTags::GameplayTag BB8A0CFD2B5DF53D; // 0x7C
	::miHoYo::HYG::GameplayTags::GameplayTag E408331E2617C08F; // 0x80
	::System::UInt32 BC7D76F1C7491BAD; // 0x84
	::System::UInt32 F4294A44FFB47BCE; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9241FD7898DF200__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B9241FD7898DF200__CCTOR_OFFSET))();
	}

	::miHoYo::HYG::Entities::PlayerReactionEventState F460D3148522AB79()
	{
		return ((::miHoYo::HYG::Entities::PlayerReactionEventState(*)(::PVOID))((::PBYTE)hIl2Cpp + B9241FD7898DF200_F460D3148522AB79_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B9241FD7898DF200_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B9241FD7898DF200_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B9241FD7898DF200_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B9241FD7898DF200_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B9241FD7898DF200_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9241FD7898DF200_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B9241FD7898DF200_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B9241FD7898DF200_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A039B0FA5275EBFB(::miHoYo::HYG::Entities::PlayerReactionEventState E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerReactionEventState))((::PBYTE)hIl2Cpp + B9241FD7898DF200_A039B0FA5275EBFB_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B9241FD7898DF200_BF237D71814E0515_OFFSET))();
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B9241FD7898DF200_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B9241FD7898DF200_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B9241FD7898DF200_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}
};
