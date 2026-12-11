#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActMiscConfig.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"
#include "unitysdk/miHoYo/HYG/RangeFloat.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Friendship { class FriendlyActConfig; }
namespace miHoYo::HYG::Friendship { class FriendlyActMoonletConfig; }
namespace miHoYo::HYG::Friendship { class FriendshipConfig; }
namespace miHoYo::HYG::Friendship { class FriendshipMoonletOrbitConfig; }
namespace miHoYo::HYG::Friendship { class MomentariumConfig; }
namespace miHoYo::HYG::Friendship { class SharedMomentCaptureConfig; }
namespace miHoYo::HYG::Friendship { class SharedMomentConfig; }
namespace miHoYo::HYG::Friendship { class SharedMomentKeepingGroupConfig; }
namespace miHoYo::HYG::Friendship { class SharedMomentSphereConfig; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define A7D38FD1DF20DA1F_A13042E8E834E7ED_OFFSET UNITYSDK_OFFSET(0x8823980)
#define A7D38FD1DF20DA1F_A245B0AD57F6E36C_OFFSET UNITYSDK_OFFSET(0x8825100)
#define A7D38FD1DF20DA1F_A308C883921D349D_OFFSET UNITYSDK_OFFSET(0x8823ED0)
#define A7D38FD1DF20DA1F_A457D5BA74E29A29_OFFSET UNITYSDK_OFFSET(0x8824F10)
#define A7D38FD1DF20DA1F_A67868CFECAF2E88_OFFSET UNITYSDK_OFFSET(0x8823CD0)
#define A7D38FD1DF20DA1F_A8297BACF3765193_OFFSET UNITYSDK_OFFSET(0x8825000)
#define A7D38FD1DF20DA1F_AA6641EB33825013_OFFSET UNITYSDK_OFFSET(0x8822CC0)
#define A7D38FD1DF20DA1F_AD594B4098047FF3_OFFSET UNITYSDK_OFFSET(0x8822EE0)
#define A7D38FD1DF20DA1F_AD5A9F7B6AA38A52_OFFSET UNITYSDK_OFFSET(0x8823CB0)
#define A7D38FD1DF20DA1F_AEEC3F17A0D13FC5_OFFSET UNITYSDK_OFFSET(0x88223A0)
#define A7D38FD1DF20DA1F_B1DCA1930528CB7A_OFFSET UNITYSDK_OFFSET(0x8824770)
#define A7D38FD1DF20DA1F_B2296F4C9ECBB952_OFFSET UNITYSDK_OFFSET(0x8821F70)
#define A7D38FD1DF20DA1F_B536B0F98BB4BD1B_OFFSET UNITYSDK_OFFSET(0x8824BE0)
#define A7D38FD1DF20DA1F_B5955A25B70EF60C_OFFSET UNITYSDK_OFFSET(0x8823BB0)
#define A7D38FD1DF20DA1F_B826EB1FB6EBC4AE_OFFSET UNITYSDK_OFFSET(0x8823BC0)
#define A7D38FD1DF20DA1F_B9000D601DC08AC9_OFFSET UNITYSDK_OFFSET(0x8822560)
#define A7D38FD1DF20DA1F_BD0D57C0B7BFFB6B_OFFSET UNITYSDK_OFFSET(0x8823DC0)
#define A7D38FD1DF20DA1F_E0053D6B0E8E138A_OFFSET UNITYSDK_OFFSET(0x8825210)
#define A7D38FD1DF20DA1F_E0EE44822569722A_OFFSET UNITYSDK_OFFSET(0x8823870)
#define A7D38FD1DF20DA1F_E665956DAC361BB3_OFFSET UNITYSDK_OFFSET(0x8825320)
#define A7D38FD1DF20DA1F_E973617EA881C9E4_OFFSET UNITYSDK_OFFSET(0x8824360)
#define A7D38FD1DF20DA1F_E9EDC2FBAC2B0125_OFFSET UNITYSDK_OFFSET(0x8822DB0)
#define A7D38FD1DF20DA1F_ED142B18B4EAF594_OFFSET UNITYSDK_OFFSET(0x88222A0)
#define A7D38FD1DF20DA1F_EFB50E87993A4637_OFFSET UNITYSDK_OFFSET(0x8824350)
#define A7D38FD1DF20DA1F_EFD7D6673E88CDEB_OFFSET UNITYSDK_OFFSET(0x8824FD0)
#define A7D38FD1DF20DA1F_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8824460)
#define A7D38FD1DF20DA1F_F1503E8BADF5860B_OFFSET UNITYSDK_OFFSET(0x8822660)
#define A7D38FD1DF20DA1F_F32A68B63D2ADEDF_OFFSET UNITYSDK_OFFSET(0x8823A70)
#define A7D38FD1DF20DA1F_F737269004CC54F5_OFFSET UNITYSDK_OFFSET(0x8823CE0)
#define A7D38FD1DF20DA1F_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x88237A0)
#define A7D38FD1DF20DA1F_FB722CFC30ACFFD3_OFFSET UNITYSDK_OFFSET(0x8824340)
#define A7D38FD1DF20DA1F_FDBBF8B5C940A6F8_OFFSET UNITYSDK_OFFSET(0x8823BD0)
#define A7D38FD1DF20DA1F_FEC4144CF1598DC2_OFFSET UNITYSDK_OFFSET(0x8824FF0)
#define A7D38FD1DF20DA1F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8824FE0)
#define A7D38FD1DF20DA1F__CTOR_OFFSET UNITYSDK_OFFSET(0x8823CC0)

inline static constexpr unsigned int A7D38FD1DF20DA1F_TypeDefinitionIndex = 19323;

class A7D38FD1DF20DA1F : public ::miHoYo::HYG::ConfigDatabase
{
public:
	static ::Il2CppArray<::System::UInt32>** StaticGet_A5EBB32F20C54E16()
	{
		return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(A7D38FD1DF20DA1F_TypeDefinitionIndex)->GetStaticField(0x67D8, 2);
	}
	// static const ::System::String* E6AAD47556FFEE94; // 0x0
	// static const ::System::String* B12ABFECF4C4E3C2; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::FriendlyActConfig*>*>* F82943CB1D2D02C2; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Friendship::FriendlyActMoonletConfig*>* B1C887ED3AB606A2; // 0x18
	::Il2CppArray<::System::UInt32>* EA951E69B39249B8; // 0x20
	::System::Collections::Generic::Dictionary_2<::HYGProtoTool::FriendlyActTriggerType, ::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::SharedMomentConfig*>*>* A9B635572909CFAD; // 0x28
	::System::Collections::Generic::Dictionary_2<::HYGProtoTool::FriendlyActTriggerType, ::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::FriendlyActConfig*>*>* E4B2D16804092D9D; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Friendship::FriendlyActConfig*>* EBF952A6FD2E020B; // 0x38
	::System::String* B7E74FEADBE94D9B; // 0x40
	::Il2CppArray<::System::Int32>* A2C93A225D189BD8; // 0x48
	::Il2CppArray<::System::Int32>* B2EE0C27D429669A; // 0x50
	::Il2CppArray<::Il2CppArray<::System::UInt32>*>* AA9AF336752ACA97; // 0x58
	::System::String* A734C8FD2C6A1C26; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* BC8C5EB4C8443408; // 0x68
	::Il2CppArray<::miHoYo::HYG::Localization::TextMapContent*>* FEA45A3D36693E24; // 0x70
	::miHoYo::HYG::Friendship::FriendshipMoonletOrbitConfig* E9000D249BFE4549; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Friendship::SharedMomentConfig*>* A5C27DBCBE17078D; // 0x80
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Friendship::SharedMomentKeepingGroupConfig*>* AE24EB8F42DF97BD; // 0x88
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Friendship::SharedMomentCaptureConfig*>* EC4206E27F8C88FF; // 0x90
	::miHoYo::HYG::Friendship::SharedMomentSphereConfig* E705EE33A8ACE86D; // 0x98
	::miHoYo::HYG::Friendship::FriendlyActMiscConfig AEF1688D2B1416BF; // 0xA0
	::System::Single F808002F38D7447B; // 0xAC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F__CCTOR_OFFSET))();
	}

	::System::Void B2296F4C9ECBB952(::miHoYo::HYG::Friendship::MomentariumConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Friendship::MomentariumConfig*))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_B2296F4C9ECBB952_OFFSET))(this, F060E33C3417F783);
	}

	::System::Boolean ED142B18B4EAF594(::HYGProtoTool::FriendlyActTriggerType E85323CF2D84D60D, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::SharedMomentConfig*>*& A22CD886C1C39A99)
	{
		return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FriendlyActTriggerType, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::SharedMomentConfig*>*&))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_ED142B18B4EAF594_OFFSET))(this, E85323CF2D84D60D, A22CD886C1C39A99);
	}

	::System::Boolean AEEC3F17A0D13FC5(::System::UInt32 E8B47CFF6F54272F, ::System::Int32 F6FB1165D52056AC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_AEEC3F17A0D13FC5_OFFSET))(this, E8B47CFF6F54272F, F6FB1165D52056AC);
	}

	::System::Void F1503E8BADF5860B(::miHoYo::HYG::Friendship::FriendshipConfig* F86A6BA82627C5BC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Friendship::FriendshipConfig*))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_F1503E8BADF5860B_OFFSET))(this, F86A6BA82627C5BC);
	}

	::System::Int32 AA6641EB33825013(::System::Int32 F6FB1165D52056AC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_AA6641EB33825013_OFFSET))(this, F6FB1165D52056AC);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* E9EDC2FBAC2B0125(::System::Int32 B87F71C1D8C0A03E)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_E9EDC2FBAC2B0125_OFFSET))(this, B87F71C1D8C0A03E);
	}

	::System::Void AD594B4098047FF3(::miHoYo::HYG::Friendship::FriendshipConfig* F86A6BA82627C5BC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Friendship::FriendshipConfig*))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_AD594B4098047FF3_OFFSET))(this, F86A6BA82627C5BC);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean E0EE44822569722A(::System::UInt32 B70E51F8747C15D4, ::miHoYo::HYG::Friendship::SharedMomentConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Friendship::SharedMomentConfig*&))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_E0EE44822569722A_OFFSET))(this, B70E51F8747C15D4, F060E33C3417F783);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* A13042E8E834E7ED()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_A13042E8E834E7ED_OFFSET))(this);
	}

	static ::System::Void F32A68B63D2ADEDF(::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::SharedMomentConfig*>* A22CD886C1C39A99, ::miHoYo::HYG::Friendship::SharedMomentConfig* EE394F87620A14A6)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::SharedMomentConfig*>*, ::miHoYo::HYG::Friendship::SharedMomentConfig*))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_F32A68B63D2ADEDF_OFFSET))(A22CD886C1C39A99, EE394F87620A14A6);
	}

	::miHoYo::HYG::RangeFloat B5955A25B70EF60C()
	{
		return ((::miHoYo::HYG::RangeFloat(*)(::PVOID))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_B5955A25B70EF60C_OFFSET))(this);
	}

	::miHoYo::HYG::Friendship::SharedMomentSphereConfig* B826EB1FB6EBC4AE()
	{
		return ((::miHoYo::HYG::Friendship::SharedMomentSphereConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_B826EB1FB6EBC4AE_OFFSET))(this);
	}

	::System::Boolean FDBBF8B5C940A6F8(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::Friendship::FriendlyActMoonletConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Friendship::FriendlyActMoonletConfig*&))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_FDBBF8B5C940A6F8_OFFSET))(this, F91819856C862CCF, F060E33C3417F783);
	}

	::System::String* AD5A9F7B6AA38A52()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_AD5A9F7B6AA38A52_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* A67868CFECAF2E88()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_A67868CFECAF2E88_OFFSET))(this);
	}

	::miHoYo::HYG::Localization::TextMapContent* F737269004CC54F5(::System::Int32 B87F71C1D8C0A03E)
	{
		return ((::miHoYo::HYG::Localization::TextMapContent*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_F737269004CC54F5_OFFSET))(this, B87F71C1D8C0A03E);
	}

	::System::Boolean BD0D57C0B7BFFB6B(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::Friendship::SharedMomentKeepingGroupConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Friendship::SharedMomentKeepingGroupConfig*&))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_BD0D57C0B7BFFB6B_OFFSET))(this, F91819856C862CCF, F060E33C3417F783);
	}

	::System::Void A308C883921D349D(::miHoYo::HYG::Friendship::FriendshipConfig* F86A6BA82627C5BC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Friendship::FriendshipConfig*))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_A308C883921D349D_OFFSET))(this, F86A6BA82627C5BC);
	}

	::System::String* FB722CFC30ACFFD3()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_FB722CFC30ACFFD3_OFFSET))(this);
	}

	::System::Single EFB50E87993A4637()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_EFB50E87993A4637_OFFSET))(this);
	}

	::System::Boolean E973617EA881C9E4(::HYGProtoTool::FriendlyActTriggerType E85323CF2D84D60D, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::FriendlyActConfig*>*& A22CD886C1C39A99)
	{
		return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FriendlyActTriggerType, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::FriendlyActConfig*>*&))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_E973617EA881C9E4_OFFSET))(this, E85323CF2D84D60D, A22CD886C1C39A99);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B536B0F98BB4BD1B(::miHoYo::HYG::Friendship::MomentariumConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Friendship::MomentariumConfig*))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_B536B0F98BB4BD1B_OFFSET))(this, F060E33C3417F783);
	}

	::miHoYo::HYG::Friendship::FriendshipMoonletOrbitConfig* EFD7D6673E88CDEB()
	{
		return ((::miHoYo::HYG::Friendship::FriendshipMoonletOrbitConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_EFD7D6673E88CDEB_OFFSET))(this);
	}

	::System::Void B1DCA1930528CB7A(::miHoYo::HYG::Friendship::MomentariumConfig* B66FFD9D98424EDA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Friendship::MomentariumConfig*))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_B1DCA1930528CB7A_OFFSET))(this, B66FFD9D98424EDA);
	}

	::System::Single FEC4144CF1598DC2()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_FEC4144CF1598DC2_OFFSET))(this);
	}

	::System::Int32 B9000D601DC08AC9(::System::UInt32 E8B47CFF6F54272F)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_B9000D601DC08AC9_OFFSET))(this, E8B47CFF6F54272F);
	}

	::System::Boolean A8297BACF3765193(::System::UInt32 ACEE1142FD700270, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::FriendlyActConfig*>*& A22CD886C1C39A99)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Friendship::FriendlyActConfig*>*&))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_A8297BACF3765193_OFFSET))(this, ACEE1142FD700270, A22CD886C1C39A99);
	}

	::System::Boolean A245B0AD57F6E36C(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::Friendship::FriendlyActConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Friendship::FriendlyActConfig*&))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_A245B0AD57F6E36C_OFFSET))(this, F91819856C862CCF, F060E33C3417F783);
	}

	::System::Boolean E0053D6B0E8E138A(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::Friendship::SharedMomentCaptureConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Friendship::SharedMomentCaptureConfig*&))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_E0053D6B0E8E138A_OFFSET))(this, F91819856C862CCF, F060E33C3417F783);
	}

	::System::Void A457D5BA74E29A29(::miHoYo::HYG::Friendship::MomentariumConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Friendship::MomentariumConfig*))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_A457D5BA74E29A29_OFFSET))(this, F060E33C3417F783);
	}

	::System::Int32 E665956DAC361BB3(::System::Int32 B4B5FF2BFD27DEA6)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A7D38FD1DF20DA1F_E665956DAC361BB3_OFFSET))(this, B4B5FF2BFD27DEA6);
	}
};
