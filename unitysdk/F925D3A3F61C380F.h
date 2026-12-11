#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Input/ActionTriggerType.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace Proto { class HoldingHandsAllInfoNotify; }
namespace Proto { class HoldingHandsGroupChangeNotify; }
namespace Proto { class HoldingHandsGroupQuitRsp; }
namespace Proto { class HoldingHandsJoinGroupRsp; }
namespace Proto { class HoldingHandsStartInviteRsp; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F925D3A3F61C380F_A01B4549B2B1CDD6_OFFSET UNITYSDK_OFFSET(0xABC9020)
#define F925D3A3F61C380F_AE5A338C73F6DAD7_OFFSET UNITYSDK_OFFSET(0xABC8CE0)
#define F925D3A3F61C380F_AF7D387F4436A46F_OFFSET UNITYSDK_OFFSET(0xABC9A40)
#define F925D3A3F61C380F_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xABC89E0)
#define F925D3A3F61C380F_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0xABC9310)
#define F925D3A3F61C380F_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xABC7CA0)
#define F925D3A3F61C380F_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xABC9170)
#define F925D3A3F61C380F_E256FECFF7BB73E0_OFFSET UNITYSDK_OFFSET(0xABCB100)
#define F925D3A3F61C380F_E80217BB8DBB7BEE_OFFSET UNITYSDK_OFFSET(0xABC9B10)
#define F925D3A3F61C380F_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xABC9260)
#define F925D3A3F61C380F_EC8291464682DCBA_OFFSET UNITYSDK_OFFSET(0xABC9D10)
#define F925D3A3F61C380F_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0xABC9C70)
#define F925D3A3F61C380F_ED5576DBB790F914_OFFSET UNITYSDK_OFFSET(0xABC8B80)
#define F925D3A3F61C380F_EDAF5130BA594F86_OFFSET UNITYSDK_OFFSET(0xABC7D50)
#define F925D3A3F61C380F_EE2908D1C51D3BFF_OFFSET UNITYSDK_OFFSET(0xABCB1E0)
#define F925D3A3F61C380F_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xABC8700)
#define F925D3A3F61C380F_F7786D965BB4F440_OFFSET UNITYSDK_OFFSET(0xABCA3F0)
#define F925D3A3F61C380F_F7FC09CFD6C26F34_OFFSET UNITYSDK_OFFSET(0xABC9E60)
#define F925D3A3F61C380F_F879A2B4D3C8ED19_OFFSET UNITYSDK_OFFSET(0xABC9180)
#define F925D3A3F61C380F_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xABC87B0)
#define F925D3A3F61C380F_FB1A753A2364426A_OFFSET UNITYSDK_OFFSET(0xABC8260)
#define F925D3A3F61C380F_FC63E9BE2C394EB0_OFFSET UNITYSDK_OFFSET(0xABC9800)
#define F925D3A3F61C380F_FDA3A0B9402BC529_OFFSET UNITYSDK_OFFSET(0xABC83A0)
#define F925D3A3F61C380F__CTOR_OFFSET UNITYSDK_OFFSET(0xABC89F0)

inline static constexpr unsigned int F925D3A3F61C380F_TypeDefinitionIndex = 4437;

class F925D3A3F61C380F : public ::miHoYo::HYG::BaseModule
{
public:
	// static const ::System::Int32 BA75A923E4308CF5 = 0x3; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt64>* B8D7B878D8AF61FD; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt64>* F5810452E8866A5F; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::UInt64>*>* A2461AD47AF8F0B4; // 0x20
	::System::Collections::Generic::List_1<::System::UInt64>* FCA3037F504A2211; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A7EFD8A3240DE89B; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F925D3A3F61C380F__CTOR_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void FB1A753A2364426A(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_FB1A753A2364426A_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Void ED5576DBB790F914(::System::UInt64 A4BB8A870CDE862F, ::System::UInt64 A0A0237E5C257FCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_ED5576DBB790F914_OFFSET))(this, A4BB8A870CDE862F, A0A0237E5C257FCA);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void EDAF5130BA594F86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_EDAF5130BA594F86_OFFSET))(this);
	}

	::System::Void AE5A338C73F6DAD7(::Proto::HoldingHandsJoinGroupRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsJoinGroupRsp*))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_AE5A338C73F6DAD7_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void A01B4549B2B1CDD6(::System::UInt64 A4BB8A870CDE862F)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_A01B4549B2B1CDD6_OFFSET))(this, A4BB8A870CDE862F);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void FDA3A0B9402BC529(::System::String* B3E92A5334841A8A, ::miHoYo::HYG::Input::ActionTriggerType F140C11C277B0A10)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Input::ActionTriggerType))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_FDA3A0B9402BC529_OFFSET))(this, B3E92A5334841A8A, F140C11C277B0A10);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void FC63E9BE2C394EB0(::System::Boolean F26E7B06638D0199, ::System::UInt64 FFD02C3754DD2B09, ::System::UInt64 AA2F19F44D26F130)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_FC63E9BE2C394EB0_OFFSET))(this, F26E7B06638D0199, FFD02C3754DD2B09, AA2F19F44D26F130);
	}

	::System::UInt64 F879A2B4D3C8ED19(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::UInt64(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_F879A2B4D3C8ED19_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void AF7D387F4436A46F(::Proto::HoldingHandsStartInviteRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsStartInviteRsp*))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_AF7D387F4436A46F_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void E80217BB8DBB7BEE(::System::UInt64 A4BB8A870CDE862F, ::System::UInt64 A0A0237E5C257FCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_E80217BB8DBB7BEE_OFFSET))(this, A4BB8A870CDE862F, A0A0237E5C257FCA);
	}

	::System::Void EC8C9CAE95A39D1E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_EC8C9CAE95A39D1E_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* EC8291464682DCBA(::System::UInt64 A4BB8A870CDE862F)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_EC8291464682DCBA_OFFSET))(this, A4BB8A870CDE862F);
	}

	::System::Void F7FC09CFD6C26F34(::Proto::HoldingHandsAllInfoNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsAllInfoNotify*))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_F7FC09CFD6C26F34_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F7786D965BB4F440(::Proto::HoldingHandsGroupChangeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupChangeNotify*))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_F7786D965BB4F440_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_B4A4B68474EADA82_OFFSET))(this);
	}

	::System::Void E256FECFF7BB73E0(::Proto::HoldingHandsGroupQuitRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupQuitRsp*))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_E256FECFF7BB73E0_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void EE2908D1C51D3BFF(::System::UInt64 AFF9B9251FE12265)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F925D3A3F61C380F_EE2908D1C51D3BFF_OFFSET))(this, AFF9B9251FE12265);
	}
};
