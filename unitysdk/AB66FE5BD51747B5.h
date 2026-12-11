#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcSpecialActivityType.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class NpcSpecialActivityData; }
namespace Proto { class NpcSpecialActivityDataNotify; }
namespace Proto { class NpcSpecialEntityData; }
namespace Proto { class UpdateWeedingCountRsp; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AB66FE5BD51747B5_A4017E887848246A_OFFSET UNITYSDK_OFFSET(0x8D8FEE0)
#define AB66FE5BD51747B5_A5765238B07A5031_OFFSET UNITYSDK_OFFSET(0x8D8E580)
#define AB66FE5BD51747B5_AB8CA946ADEDBEFA_OFFSET UNITYSDK_OFFSET(0x8D8EA20)
#define AB66FE5BD51747B5_AC664586FD4F740C_OFFSET UNITYSDK_OFFSET(0x8D8FA80)
#define AB66FE5BD51747B5_ACCF668BE00B9ED6_OFFSET UNITYSDK_OFFSET(0x8D8FC00)
#define AB66FE5BD51747B5_B2D7BD8E5C07B593_OFFSET UNITYSDK_OFFSET(0x8D8E290)
#define AB66FE5BD51747B5_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0x8D8EA10)
#define AB66FE5BD51747B5_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0x8D8E080)
#define AB66FE5BD51747B5_B7AFF6854A96CF48_OFFSET UNITYSDK_OFFSET(0x8D8EBC0)
#define AB66FE5BD51747B5_B91A69826D2B458F_OFFSET UNITYSDK_OFFSET(0x8D90430)
#define AB66FE5BD51747B5_B92CB443D71FEC61_OFFSET UNITYSDK_OFFSET(0x8D8F9A0)
#define AB66FE5BD51747B5_BD8850B33C5F3B57_OFFSET UNITYSDK_OFFSET(0x8D90240)
#define AB66FE5BD51747B5_BDA14C66FD71EF14_OFFSET UNITYSDK_OFFSET(0x8D90A40)
#define AB66FE5BD51747B5_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x8D8F170)
#define AB66FE5BD51747B5_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0x8D8F820)
#define AB66FE5BD51747B5_E391551D93B172A9_OFFSET UNITYSDK_OFFSET(0x8D8EA30)
#define AB66FE5BD51747B5_E52FEB5847E0B7C0_OFFSET UNITYSDK_OFFSET(0x8D90360)
#define AB66FE5BD51747B5_E81DA1BA40E7B7F7_OFFSET UNITYSDK_OFFSET(0x8D90B80)
#define AB66FE5BD51747B5_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x8D8E4D0)
#define AB66FE5BD51747B5_EDAF5130BA594F86_OFFSET UNITYSDK_OFFSET(0x8D8DE50)
#define AB66FE5BD51747B5_EDC81A7EB62433DE_OFFSET UNITYSDK_OFFSET(0x8D8EFB0)
#define AB66FE5BD51747B5_EE3D18291B591317_OFFSET UNITYSDK_OFFSET(0x8D8F830)
#define AB66FE5BD51747B5_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0x8D8E430)
#define AB66FE5BD51747B5_F91777A81F3AE5AA_OFFSET UNITYSDK_OFFSET(0x8D8DAC0)
#define AB66FE5BD51747B5_F920A710AE712867_OFFSET UNITYSDK_OFFSET(0x8D8E6A0)
#define AB66FE5BD51747B5_F9DDA0A7A2732438_OFFSET UNITYSDK_OFFSET(0x8D8EED0)
#define AB66FE5BD51747B5_FB2892C66246F9BE_OFFSET UNITYSDK_OFFSET(0x8D90080)
#define AB66FE5BD51747B5_FE68726B6DADEF89_OFFSET UNITYSDK_OFFSET(0x8D90960)
#define AB66FE5BD51747B5__CCTOR_OFFSET UNITYSDK_OFFSET(0x8D8DDF0)
#define AB66FE5BD51747B5__CTOR_OFFSET UNITYSDK_OFFSET(0x8D8F840)

inline static constexpr unsigned int AB66FE5BD51747B5_TypeDefinitionIndex = 21242;

class AB66FE5BD51747B5 : public ::miHoYo::HYG::BaseModule
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>** StaticGet_F8B141B6DFFC1FB1()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AB66FE5BD51747B5_TypeDefinitionIndex)->GetStaticField(0x7CF0, 2);
	}
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::NpcSpecialEntityData*>*>* FA9F78E207F5FD4E; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::NpcSpecialActivityData*>*>* EA7B01C710B80650; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::HYGProtoTool::ProtoList_1<::Proto::NpcSpecialEntityData*>*>* B801438FDC2B5E86; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::HYGProtoTool::ProtoList_1<::Proto::NpcSpecialEntityData*>*>* B0690596F45AD77A; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AB66FE5BD51747B5__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5__CTOR_OFFSET))(this);
	}

	::System::Void F91777A81F3AE5AA(::System::UInt64 EDAA25EC6734196F, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_F91777A81F3AE5AA_OFFSET))(this, EDAA25EC6734196F, FACD45542242DFC4);
	}

	::System::Void EDAF5130BA594F86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_EDAF5130BA594F86_OFFSET))(this);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_B4A4B68474EADA82_OFFSET))(this);
	}

	::System::Boolean B2D7BD8E5C07B593(::System::UInt32 F342E1E0860FA90A, ::Proto::NpcSpecialActivityType AF6994399D105480)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::NpcSpecialActivityType))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_B2D7BD8E5C07B593_OFFSET))(this, F342E1E0860FA90A, AF6994399D105480);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void A5765238B07A5031(::Proto::UpdateWeedingCountRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeedingCountRsp*))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_A5765238B07A5031_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void F920A710AE712867(::System::UInt32 B5E838D11F7E6DA5, ::System::Action* E3D093FD37AB4775)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_F920A710AE712867_OFFSET))(this, B5E838D11F7E6DA5, E3D093FD37AB4775);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::NpcSpecialActivityData*>*>* AB8CA946ADEDBEFA()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::NpcSpecialActivityData*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_AB8CA946ADEDBEFA_OFFSET))(this);
	}

	::System::Boolean E391551D93B172A9(::System::UInt32 F342E1E0860FA90A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_E391551D93B172A9_OFFSET))(this, F342E1E0860FA90A);
	}

	::System::Void B7AFF6854A96CF48(::System::UInt32 B5E838D11F7E6DA5, ::System::Boolean EF01557F4FF076A3)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_B7AFF6854A96CF48_OFFSET))(this, B5E838D11F7E6DA5, EF01557F4FF076A3);
	}

	::HYGProtoTool::ProtoList_1<::Proto::NpcSpecialEntityData*>* F9DDA0A7A2732438(::System::UInt64 EFE8A530E05DB928)
	{
		return ((::HYGProtoTool::ProtoList_1<::Proto::NpcSpecialEntityData*>*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_F9DDA0A7A2732438_OFFSET))(this, EFE8A530E05DB928);
	}

	::System::UInt32 EDC81A7EB62433DE(::System::UInt32 F342E1E0860FA90A)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_EDC81A7EB62433DE_OFFSET))(this, F342E1E0860FA90A);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::NpcSpecialEntityData*>*>* EE3D18291B591317()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::NpcSpecialEntityData*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_EE3D18291B591317_OFFSET))(this);
	}

	::HYGProtoTool::ProtoList_1<::Proto::NpcSpecialEntityData*>* B92CB443D71FEC61(::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::HYGProtoTool::ProtoList_1<::Proto::NpcSpecialEntityData*>*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_B92CB443D71FEC61_OFFSET))(this, FFD02C3754DD2B09);
	}

	::System::Void AC664586FD4F740C(::System::UInt32 F342E1E0860FA90A, ::Proto::NpcSpecialActivityType AF6994399D105480, ::System::Boolean AF704322B032D1E8)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::NpcSpecialActivityType, ::System::Boolean))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_AC664586FD4F740C_OFFSET))(this, F342E1E0860FA90A, AF6994399D105480, AF704322B032D1E8);
	}

	::System::Void ACCF668BE00B9ED6(::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSpecialActivityData*>* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSpecialActivityData*>*))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_ACCF668BE00B9ED6_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Boolean A4017E887848246A(::System::UInt32 F342E1E0860FA90A, ::Proto::NpcSpecialActivityType AF6994399D105480)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::NpcSpecialActivityType))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_A4017E887848246A_OFFSET))(this, F342E1E0860FA90A, AF6994399D105480);
	}

	::System::UInt32 FB2892C66246F9BE(::System::UInt32 F342E1E0860FA90A)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_FB2892C66246F9BE_OFFSET))(this, F342E1E0860FA90A);
	}

	::System::Void BD8850B33C5F3B57(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 FB6D42055AC4AE44)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_BD8850B33C5F3B57_OFFSET))(this, B5E838D11F7E6DA5, FB6D42055AC4AE44);
	}

	::System::Void E52FEB5847E0B7C0(::Proto::NpcSpecialActivityDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialActivityDataNotify*))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_E52FEB5847E0B7C0_OFFSET))(this, E05ADB366E3A07DE);
	}

	::HYGProtoTool::ProtoList_1<::Proto::NpcSpecialEntityData*>* FE68726B6DADEF89(::System::UInt32 F342E1E0860FA90A)
	{
		return ((::HYGProtoTool::ProtoList_1<::Proto::NpcSpecialEntityData*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_FE68726B6DADEF89_OFFSET))(this, F342E1E0860FA90A);
	}

	static ::System::UInt32 BDA14C66FD71EF14(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_BDA14C66FD71EF14_OFFSET))(B5E838D11F7E6DA5);
	}

	::System::Void E81DA1BA40E7B7F7(::System::UInt32 F342E1E0860FA90A, ::System::UInt64 A31E888A20FC0FBE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_E81DA1BA40E7B7F7_OFFSET))(this, F342E1E0860FA90A, A31E888A20FC0FBE);
	}

	::System::Void B91A69826D2B458F(::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSpecialEntityData*>* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSpecialEntityData*>*))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_B91A69826D2B458F_OFFSET))(this, AB86B43DFE29D347);
	}
};
