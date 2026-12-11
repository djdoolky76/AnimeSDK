#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define A1C99789A4CB99B9_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xA71B470)
#define A1C99789A4CB99B9_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA71B2E0)
#define A1C99789A4CB99B9_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xA71BA60)
#define A1C99789A4CB99B9_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA71C270)
#define A1C99789A4CB99B9_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xA71BB40)
#define A1C99789A4CB99B9_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xA71B9B0)
#define A1C99789A4CB99B9_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xA71B2C0)
#define A1C99789A4CB99B9_E689371273797693_OFFSET UNITYSDK_OFFSET(0xA71B2D0)
#define A1C99789A4CB99B9_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xA71BB70)
#define A1C99789A4CB99B9_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xA71B480)
#define A1C99789A4CB99B9_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xA71B460)
#define A1C99789A4CB99B9__CTOR_OFFSET UNITYSDK_OFFSET(0xA71C440)

inline static constexpr unsigned int A1C99789A4CB99B9_TypeDefinitionIndex = 25871;

class A1C99789A4CB99B9 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::UInt32 F403BD8F3AAB43A5; // 0x10
	::System::UInt32 BD9B0D01D41249FD; // 0x14
	::System::UInt32 A524972E2E21AE85; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1C99789A4CB99B9__CTOR_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A1C99789A4CB99B9_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A1C99789A4CB99B9_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A1C99789A4CB99B9_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A1C99789A4CB99B9_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A1C99789A4CB99B9_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A1C99789A4CB99B9_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1C99789A4CB99B9_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A1C99789A4CB99B9_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A1C99789A4CB99B9_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A1C99789A4CB99B9_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A1C99789A4CB99B9_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}
};
