#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class AllLotteryDataNotify; }
namespace Proto { class HatMerchantLotteryReportRsp; }
namespace Proto { class LotteryData; }
namespace Proto { class LotteryDataNotify; }
namespace Proto { class LotteryDrawRsp; }
namespace System { template <typename T> class Action_1; }

#define E36015B0DC25561D_A52C582D38D525A7_OFFSET UNITYSDK_OFFSET(0x8D1BFF0)
#define E36015B0DC25561D_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0x8D1C250)
#define E36015B0DC25561D_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0x8D1B9B0)
#define E36015B0DC25561D_BE0DDFD070A51925_OFFSET UNITYSDK_OFFSET(0x8D1B720)
#define E36015B0DC25561D_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x8D1BC20)
#define E36015B0DC25561D_E161B6179972AF5A_OFFSET UNITYSDK_OFFSET(0x8D1C660)
#define E36015B0DC25561D_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0x8D1B9A0)
#define E36015B0DC25561D_E78555252D1B483C_OFFSET UNITYSDK_OFFSET(0x8D1B6B0)
#define E36015B0DC25561D_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x8D1C920)
#define E36015B0DC25561D_EA9B71ED03903DEB_OFFSET UNITYSDK_OFFSET(0x8D1C9D0)
#define E36015B0DC25561D_EDAF5130BA594F86_OFFSET UNITYSDK_OFFSET(0x8D1BD50)
#define E36015B0DC25561D_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0x8D1CBA0)
#define E36015B0DC25561D_F92CCEF972F66377_OFFSET UNITYSDK_OFFSET(0x8D1C110)
#define E36015B0DC25561D_FB0986638ADBB50D_OFFSET UNITYSDK_OFFSET(0x8D1C4D0)
#define E36015B0DC25561D_FE072C612FEB2E10_OFFSET UNITYSDK_OFFSET(0x8D1C310)
#define E36015B0DC25561D__CCTOR_OFFSET UNITYSDK_OFFSET(0x8D1B710)
#define E36015B0DC25561D__CTOR_OFFSET UNITYSDK_OFFSET(0x8D1C260)

inline static constexpr unsigned int E36015B0DC25561D_TypeDefinitionIndex = 21023;

class E36015B0DC25561D : public ::miHoYo::HYG::BaseModule
{
public:
	static ::System::UInt32* StaticGet_E0F08053CBDA9581()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(E36015B0DC25561D_TypeDefinitionIndex)->GetStaticField(0x63EC, 1);
	}
	::HYGProtoTool::ProtoRef_1<::Proto::LotteryDrawRsp*> B64984CD6B3F1889; // 0x10
	::System::Byte _padding0[0x8];
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::LotteryData*>* A6A68AEFEB7BA2EF; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E36015B0DC25561D__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E36015B0DC25561D__CTOR_OFFSET))(this);
	}

	::Proto::LotteryDrawRsp* E78555252D1B483C()
	{
		return ((::Proto::LotteryDrawRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + E36015B0DC25561D_E78555252D1B483C_OFFSET))(this);
	}

	::System::Void BE0DDFD070A51925(::System::UInt32 A8445E6FC4DFA252, ::System::Action_1<::Proto::LotteryDrawRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::Proto::LotteryDrawRsp*>*))((::PBYTE)hIl2Cpp + E36015B0DC25561D_BE0DDFD070A51925_OFFSET))(this, A8445E6FC4DFA252, B3D271288425E9AB);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E36015B0DC25561D_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E36015B0DC25561D_B4A4B68474EADA82_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E36015B0DC25561D_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void A52C582D38D525A7(::Proto::LotteryDataNotify* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::LotteryDataNotify*))((::PBYTE)hIl2Cpp + E36015B0DC25561D_A52C582D38D525A7_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void F92CCEF972F66377(::Proto::AllLotteryDataNotify* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AllLotteryDataNotify*))((::PBYTE)hIl2Cpp + E36015B0DC25561D_F92CCEF972F66377_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E36015B0DC25561D_B3F5649F905807A0_OFFSET))(this);
	}

	::System::UInt32 FE072C612FEB2E10(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E36015B0DC25561D_FE072C612FEB2E10_OFFSET))(this, A798D77589A1327C);
	}

	::System::Void EDAF5130BA594F86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E36015B0DC25561D_EDAF5130BA594F86_OFFSET))(this);
	}

	::System::UInt32 FB0986638ADBB50D()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + E36015B0DC25561D_FB0986638ADBB50D_OFFSET))(this);
	}

	::System::Void E161B6179972AF5A(::System::Action_1<::Proto::HatMerchantLotteryReportRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::Proto::HatMerchantLotteryReportRsp*>*))((::PBYTE)hIl2Cpp + E36015B0DC25561D_E161B6179972AF5A_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E36015B0DC25561D_E84542482F940AEF_OFFSET))(this);
	}

	::System::Boolean EA9B71ED03903DEB(::System::UInt32 A798D77589A1327C, ::System::UInt32 B87F71C1D8C0A03E)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + E36015B0DC25561D_EA9B71ED03903DEB_OFFSET))(this, A798D77589A1327C, B87F71C1D8C0A03E);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E36015B0DC25561D_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}
};
