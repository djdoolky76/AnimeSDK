#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class NpcDecorateIndoorCandidate; }
namespace Proto { class NpcDecorateIndoorNotify; }
namespace Proto { class NpcDecorateIndoorOperation; }
namespace Proto { class NpcDecorateOutdoorCandidate; }
namespace Proto { class NpcDecorateOutdoorNotify; }
namespace Proto { class NpcDecorateOutdoorUpdateNotify; }
namespace Proto { class NpcIndoorGiftDecorateRecord; }
namespace Proto { class NpcIndoorGiftDecorateRecordUpdateNotify; }
namespace Proto { class NpcIndoorOverviewClearNotify; }
namespace Proto { class WorldAllDataNotify; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::UGC::Region { class Region; }

#define B6782DE4D56D2113_A50D15898E2236D5_OFFSET UNITYSDK_OFFSET(0xC106540)
#define B6782DE4D56D2113_A57E713BE15CB766_OFFSET UNITYSDK_OFFSET(0xC106470)
#define B6782DE4D56D2113_A843886FF8CAB770_OFFSET UNITYSDK_OFFSET(0xC104520)
#define B6782DE4D56D2113_A87BEC7D499857C9_OFFSET UNITYSDK_OFFSET(0xC106270)
#define B6782DE4D56D2113_A97D8D92CE3A371A_OFFSET UNITYSDK_OFFSET(0xC106BA0)
#define B6782DE4D56D2113_AEA2D407D2E5CEF4_OFFSET UNITYSDK_OFFSET(0xC104D70)
#define B6782DE4D56D2113_B01F19D786674215_OFFSET UNITYSDK_OFFSET(0xC106A10)
#define B6782DE4D56D2113_B2C98A69AE6F2384_OFFSET UNITYSDK_OFFSET(0xC1061A0)
#define B6782DE4D56D2113_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xC105E40)
#define B6782DE4D56D2113_BC952E73840312CE_OFFSET UNITYSDK_OFFSET(0xC105350)
#define B6782DE4D56D2113_BCD5682115E488F3_OFFSET UNITYSDK_OFFSET(0xC106AB0)
#define B6782DE4D56D2113_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xC105560)
#define B6782DE4D56D2113_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xC105E30)
#define B6782DE4D56D2113_E27094617A00086B_OFFSET UNITYSDK_OFFSET(0xC105C20)
#define B6782DE4D56D2113_E5022D01A0201F4C_OFFSET UNITYSDK_OFFSET(0xC104400)
#define B6782DE4D56D2113_E666C574C50D50F4_OFFSET UNITYSDK_OFFSET(0xC105E50)
#define B6782DE4D56D2113_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xC106E80)
#define B6782DE4D56D2113_E89A312F09258408_OFFSET UNITYSDK_OFFSET(0xC1047F0)
#define B6782DE4D56D2113_EB66705D5B434207_OFFSET UNITYSDK_OFFSET(0xC107460)
#define B6782DE4D56D2113_EF13CF3EEA8F8D46_OFFSET UNITYSDK_OFFSET(0xC104620)
#define B6782DE4D56D2113_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xC1063D0)
#define B6782DE4D56D2113_F2224B794BE76805_OFFSET UNITYSDK_OFFSET(0xC107470)
#define B6782DE4D56D2113_F28089B0A75A2FE2_OFFSET UNITYSDK_OFFSET(0xC104970)
#define B6782DE4D56D2113_F4A8E14353BCAA90_OFFSET UNITYSDK_OFFSET(0xC105C10)
#define B6782DE4D56D2113_F4F0A26FB1AE6BEB_OFFSET UNITYSDK_OFFSET(0xC106D80)
#define B6782DE4D56D2113__CTOR_OFFSET UNITYSDK_OFFSET(0xC105480)

inline static constexpr unsigned int B6782DE4D56D2113_TypeDefinitionIndex = 11572;

class B6782DE4D56D2113 : public ::miHoYo::HYG::BaseModule
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* ED3E74B7B1CD1703; // 0x10
	::HYGProtoTool::ProtoRef_1<::Proto::NpcDecorateIndoorCandidate*> ED94191BB126732C; // 0x18
	::System::Byte _padding0[0x8];
	::System::Collections::Generic::HashSet_1<::System::UInt32>* A7E88A125BCB97C0; // 0x28
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::NpcDecorateOutdoorCandidate*>* BDBE0965FF83DBD2; // 0x30
	::System::Boolean B50C276CEC093A29; // 0x38
	::System::Boolean A0E77E5386950920; // 0x39
	::System::Boolean B0E492AD616571C1; // 0x3A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6782DE4D56D2113__CTOR_OFFSET))(this);
	}

	::System::Void E5022D01A0201F4C(::Proto::NpcDecorateOutdoorUpdateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateOutdoorUpdateNotify*))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_E5022D01A0201F4C_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void A843886FF8CAB770(::Proto::NpcIndoorGiftDecorateRecord* F9C291AAA6D3D08C)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorGiftDecorateRecord*))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_A843886FF8CAB770_OFFSET))(this, F9C291AAA6D3D08C);
	}

	::System::Void EF13CF3EEA8F8D46(::Proto::NpcDecorateOutdoorNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateOutdoorNotify*))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_EF13CF3EEA8F8D46_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Boolean E89A312F09258408(::System::UInt32 B5E838D11F7E6DA5, ::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>*& B7E5865E549F11E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>*&))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_E89A312F09258408_OFFSET))(this, B5E838D11F7E6DA5, B7E5865E549F11E6);
	}

	::System::Boolean F28089B0A75A2FE2(::Proto::NpcDecorateIndoorOperation* AB15D141AA907F63, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDecorateIndoorOperation*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_F28089B0A75A2FE2_OFFSET))(this, AB15D141AA907F63, B3D271288425E9AB);
	}

	::System::Void AEA2D407D2E5CEF4(::Proto::NpcIndoorOverviewClearNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorOverviewClearNotify*))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_AEA2D407D2E5CEF4_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void BC952E73840312CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_BC952E73840312CE_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void F4A8E14353BCAA90()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_F4A8E14353BCAA90_OFFSET))(this);
	}

	::System::Boolean E27094617A00086B(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt64 F22A32D352CEE68A, ::System::UInt32& AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::System::UInt32&))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_E27094617A00086B_OFFSET))(this, B5E838D11F7E6DA5, F22A32D352CEE68A, AF861BD530DB4C30);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Boolean E666C574C50D50F4(::System::UInt32 F342E1E0860FA90A, ::System::Boolean B2496B24590517C5, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_E666C574C50D50F4_OFFSET))(this, F342E1E0860FA90A, B2496B24590517C5, B3D271288425E9AB);
	}

	::System::Void B2C98A69AE6F2384(::Proto::NpcIndoorGiftDecorateRecordUpdateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorGiftDecorateRecordUpdateNotify*))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_B2C98A69AE6F2384_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Boolean A87BEC7D499857C9(::System::UInt32 F342E1E0860FA90A, ::System::UInt32 A4BB30BEFF3429C5, ::System::UInt32& A764F8EAD77F317C)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_A87BEC7D499857C9_OFFSET))(this, F342E1E0860FA90A, A4BB30BEFF3429C5, A764F8EAD77F317C);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Boolean A57E713BE15CB766(::System::UInt32 F342E1E0860FA90A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_A57E713BE15CB766_OFFSET))(this, F342E1E0860FA90A);
	}

	::System::Boolean A50D15898E2236D5(::System::UInt32 B5E838D11F7E6DA5, ::System::Collections::Generic::IList_1<::System::UInt64>* F4EFE802384FCA8A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::IList_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_A50D15898E2236D5_OFFSET))(this, B5E838D11F7E6DA5, F4EFE802384FCA8A);
	}

	::System::Void B01F19D786674215()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_B01F19D786674215_OFFSET))(this);
	}

	::System::Void BCD5682115E488F3(::Proto::NpcDecorateIndoorNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorNotify*))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_BCD5682115E488F3_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void A97D8D92CE3A371A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_A97D8D92CE3A371A_OFFSET))(this);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_E84542482F940AEF_OFFSET))(this);
	}

	::System::Boolean EB66705D5B434207()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_EB66705D5B434207_OFFSET))(this);
	}

	static ::System::Boolean F4F0A26FB1AE6BEB(::System::UInt32 F342E1E0860FA90A, ::miHoYo::HYG::UGC::Region::Region*& BAB8A82313B3CEA9)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::UGC::Region::Region*&))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_F4F0A26FB1AE6BEB_OFFSET))(F342E1E0860FA90A, BAB8A82313B3CEA9);
	}

	::System::Void F2224B794BE76805(::Proto::WorldAllDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldAllDataNotify*))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_F2224B794BE76805_OFFSET))(this, E05ADB366E3A07DE);
	}
};
