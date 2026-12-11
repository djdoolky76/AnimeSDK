#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace miHoYo::HYG { class LoadingPageMaskContext; }

#define EE2FBC4434FBE759_A01EAF0A6B8C83F1_OFFSET UNITYSDK_OFFSET(0xA73DF70)
#define EE2FBC4434FBE759_A2A475FFA58DE9A1_OFFSET UNITYSDK_OFFSET(0xA73DF60)
#define EE2FBC4434FBE759_A64039F3C6F9D117_OFFSET UNITYSDK_OFFSET(0xA73DC60)
#define EE2FBC4434FBE759_B1BC96F3521067EA_OFFSET UNITYSDK_OFFSET(0xA73DE30)
#define EE2FBC4434FBE759_B6572C99940A807A_OFFSET UNITYSDK_OFFSET(0xA73E0D0)
#define EE2FBC4434FBE759_BB2E3D41AE72BA26_OFFSET UNITYSDK_OFFSET(0xA73DE00)
#define EE2FBC4434FBE759_F6C0478F5A435036_OFFSET UNITYSDK_OFFSET(0xA73DF50)
#define EE2FBC4434FBE759__CTOR_OFFSET UNITYSDK_OFFSET(0xA73DE10)

inline static constexpr unsigned int EE2FBC4434FBE759_TypeDefinitionIndex = 2826;

class EE2FBC4434FBE759 : public ::System::Object
{
public:
	::System::Action* F27BA7DED4F5213C; // 0x10
	::System::Action* A1BFF2D223A6EFC3; // 0x18
	::miHoYo::HYG::LoadingPageMaskContext* A063BAAF8C858845; // 0x20
	::System::Boolean F69ABD89D3E859EA; // 0x28
	::System::Boolean E1FF6948A4470FFB; // 0x29
	::System::Boolean E819424B7F102756; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 B17A20B3F0F42DC9; // 0x2C
	::System::Int32 B7FD2B299007D00D; // 0x30

	::System::Void _ctor(::System::Int32 BAF2C9777A0DF2D7, ::System::Int32 AF0F4D973486B599, ::miHoYo::HYG::LoadingPageMaskContext* EFF8DE3240CAF48C, ::System::Boolean EC1A58CCAD81483B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::miHoYo::HYG::LoadingPageMaskContext*, ::System::Boolean))((::PBYTE)hIl2Cpp + EE2FBC4434FBE759__CTOR_OFFSET))(this, BAF2C9777A0DF2D7, AF0F4D973486B599, EFF8DE3240CAF48C, EC1A58CCAD81483B);
	}

	::System::Void A64039F3C6F9D117(::System::Action* E2D5D206328B2250)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + EE2FBC4434FBE759_A64039F3C6F9D117_OFFSET))(this, E2D5D206328B2250);
	}

	::System::Boolean BB2E3D41AE72BA26()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EE2FBC4434FBE759_BB2E3D41AE72BA26_OFFSET))(this);
	}

	::System::Void B1BC96F3521067EA(::System::Action* AAEB14B568ED1367)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + EE2FBC4434FBE759_B1BC96F3521067EA_OFFSET))(this, AAEB14B568ED1367);
	}

	::System::Boolean F6C0478F5A435036()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EE2FBC4434FBE759_F6C0478F5A435036_OFFSET))(this);
	}

	::System::Boolean A2A475FFA58DE9A1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EE2FBC4434FBE759_A2A475FFA58DE9A1_OFFSET))(this);
	}

	::System::Void A01EAF0A6B8C83F1(::System::Single EF9E7E51737F43B9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EE2FBC4434FBE759_A01EAF0A6B8C83F1_OFFSET))(this, EF9E7E51737F43B9);
	}

	::System::Void B6572C99940A807A(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EE2FBC4434FBE759_B6572C99940A807A_OFFSET))(this, E6305A864FEE47A4);
	}
};
