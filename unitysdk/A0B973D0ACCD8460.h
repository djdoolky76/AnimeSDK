#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A0B973D0ACCD8460_AvailableNpcType.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDisableParticipantCfg.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/IncidentParticipantV2Data.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentParameterKeyPair.h"

class BABB16E22B4FD66B;
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class SceneIndex; }
namespace Proto { class WorldIncidentCategoryCdData; }
namespace Proto { class WorldIncidentCdData; }
namespace Proto { class WorldIncidentData; }
namespace Proto { class WorldIncidentNotify; }
namespace Proto { class WorldIncidentNotify_Types_AllData; }
namespace Proto { class WorldIncidentNotify_Types_AuthorityChangeData; }
namespace Proto { class WorldIncidentNotify_Types_AuthorityGrantData; }
namespace Proto { class WorldIncidentParticipant; }
namespace Proto { class WorldIncidentTriggerNotify; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG::AI { class UtilityAIConfig; }
namespace miHoYo::HYG::AI { class WorldIncidentArbiter; }
namespace miHoYo::HYG::AI { class WorldIncidentCategoryCdData; }
namespace miHoYo::HYG::AI { class WorldIncidentGlobalConfig; }
namespace miHoYo::HYG::AI { class WorldIncidentV2Config; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define A0B973D0ACCD8460_A0982374AB5FB4D3_OFFSET UNITYSDK_OFFSET(0xBE8A640)
#define A0B973D0ACCD8460_A0F61148F6209B25_OFFSET UNITYSDK_OFFSET(0xBE89F50)
#define A0B973D0ACCD8460_A0FB28CE1EB483CE_OFFSET UNITYSDK_OFFSET(0xBE81A10)
#define A0B973D0ACCD8460_A2115F1934E61DD9_OFFSET UNITYSDK_OFFSET(0xBE84060)
#define A0B973D0ACCD8460_A22D30675D246F2C_OFFSET UNITYSDK_OFFSET(0xBE8B980)
#define A0B973D0ACCD8460_A5728894E914B79F_OFFSET UNITYSDK_OFFSET(0xBE8AD80)
#define A0B973D0ACCD8460_A5C9BA6DC815A12A_OFFSET UNITYSDK_OFFSET(0xBE8A7B0)
#define A0B973D0ACCD8460_A5ED0CCDDBDF84EC_OFFSET UNITYSDK_OFFSET(0xBE86320)
#define A0B973D0ACCD8460_A616F4458901C4E4_OFFSET UNITYSDK_OFFSET(0xBE86120)
#define A0B973D0ACCD8460_A62AB6DB9E8ECAEE_OFFSET UNITYSDK_OFFSET(0xBE823D0)
#define A0B973D0ACCD8460_A6F9260046FD8380_OFFSET UNITYSDK_OFFSET(0xBE7FEB0)
#define A0B973D0ACCD8460_A78FA97322F76983_OFFSET UNITYSDK_OFFSET(0xBE83EF0)
#define A0B973D0ACCD8460_A7EDFFB39F282FF6_OFFSET UNITYSDK_OFFSET(0xBE869E0)
#define A0B973D0ACCD8460_A9CEF9430C1BA809_OFFSET UNITYSDK_OFFSET(0xBE81300)
#define A0B973D0ACCD8460_AB1EC962E12D188E_OFFSET UNITYSDK_OFFSET(0xBE879E0)
#define A0B973D0ACCD8460_AB8A065FAA5DF141_OFFSET UNITYSDK_OFFSET(0xBE86D40)
#define A0B973D0ACCD8460_AC00168DC050F9AD_OFFSET UNITYSDK_OFFSET(0xBE82040)
#define A0B973D0ACCD8460_AE5B6DC43F1B7A6B_OFFSET UNITYSDK_OFFSET(0xBE88370)
#define A0B973D0ACCD8460_AF4EF4E819743894_OFFSET UNITYSDK_OFFSET(0xBE80790)
#define A0B973D0ACCD8460_B0163A54B52993FE_OFFSET UNITYSDK_OFFSET(0xBE89690)
#define A0B973D0ACCD8460_B016779654D93706_OFFSET UNITYSDK_OFFSET(0xBE84260)
#define A0B973D0ACCD8460_B0D1217C212A71C9_OFFSET UNITYSDK_OFFSET(0xBE868F0)
#define A0B973D0ACCD8460_B35177A23BCCFD0B_OFFSET UNITYSDK_OFFSET(0xBE80A60)
#define A0B973D0ACCD8460_B38FA3FC82DC5E47_OFFSET UNITYSDK_OFFSET(0xBE8C0D0)
#define A0B973D0ACCD8460_B399145442D1410E_OFFSET UNITYSDK_OFFSET(0xBE86040)
#define A0B973D0ACCD8460_B3CDDCE7F17F9619_OFFSET UNITYSDK_OFFSET(0xBE833D0)
#define A0B973D0ACCD8460_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xBE853F0)
#define A0B973D0ACCD8460_B4153F37F64BD3B2_OFFSET UNITYSDK_OFFSET(0xBE881A0)
#define A0B973D0ACCD8460_B49C2A6AAFC80C43_OFFSET UNITYSDK_OFFSET(0xBE84670)
#define A0B973D0ACCD8460_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0xBE80E40)
#define A0B973D0ACCD8460_B4C032D2EAF680CC_OFFSET UNITYSDK_OFFSET(0xBE8A470)
#define A0B973D0ACCD8460_B574AFEDD04A8908_OFFSET UNITYSDK_OFFSET(0xBE8B8B0)
#define A0B973D0ACCD8460_B6DB3B45236808CF_OFFSET UNITYSDK_OFFSET(0xBE801C0)
#define A0B973D0ACCD8460_B73FDADB319B3109_OFFSET UNITYSDK_OFFSET(0xBE85E90)
#define A0B973D0ACCD8460_B8935FCFF983D82A_OFFSET UNITYSDK_OFFSET(0xBE85BA0)
#define A0B973D0ACCD8460_B8B5C22A457DB0F0_OFFSET UNITYSDK_OFFSET(0xBE8BCB0)
#define A0B973D0ACCD8460_B945A965B91AF365_OFFSET UNITYSDK_OFFSET(0xBE85CE0)
#define A0B973D0ACCD8460_B98748081232EE6E_OFFSET UNITYSDK_OFFSET(0xBE8A0F0)
#define A0B973D0ACCD8460_B9A381A0C5D4ACDA_OFFSET UNITYSDK_OFFSET(0xBE898B0)
#define A0B973D0ACCD8460_B9ABA3D90856365D_OFFSET UNITYSDK_OFFSET(0xBE84C00)
#define A0B973D0ACCD8460_B9BBBCA34286495D_OFFSET UNITYSDK_OFFSET(0xBE81C00)
#define A0B973D0ACCD8460_BA94C1D2F223288E_1_OFFSET UNITYSDK_OFFSET(0xBE8B1A0)
#define A0B973D0ACCD8460_BA94C1D2F223288E_OFFSET UNITYSDK_OFFSET(0xBE85400)
#define A0B973D0ACCD8460_BB6E2F26CAC75BE2_OFFSET UNITYSDK_OFFSET(0xBE85320)
#define A0B973D0ACCD8460_BC952E73840312CE_OFFSET UNITYSDK_OFFSET(0xBE87220)
#define A0B973D0ACCD8460_BD22FE46E00820EA_OFFSET UNITYSDK_OFFSET(0xBE8BA50)
#define A0B973D0ACCD8460_BD5D74C373824DA3_OFFSET UNITYSDK_OFFSET(0xBE897F0)
#define A0B973D0ACCD8460_BF4C845EB420CAE2_OFFSET UNITYSDK_OFFSET(0xBE806B0)
#define A0B973D0ACCD8460_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xBE8B0E0)
#define A0B973D0ACCD8460_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xBE86110)
#define A0B973D0ACCD8460_E17B4765989FDC1C_OFFSET UNITYSDK_OFFSET(0xBE8AE60)
#define A0B973D0ACCD8460_E1F6FE1835BB4C63_OFFSET UNITYSDK_OFFSET(0xBE88700)
#define A0B973D0ACCD8460_E2F343C9D0DEB28C_OFFSET UNITYSDK_OFFSET(0xBE87D40)
#define A0B973D0ACCD8460_E52349E3AB36584D_OFFSET UNITYSDK_OFFSET(0xBE7FC90)
#define A0B973D0ACCD8460_E68C8F700BE23C03_OFFSET UNITYSDK_OFFSET(0xBE84560)
#define A0B973D0ACCD8460_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xBE861C0)
#define A0B973D0ACCD8460_E88F4A60B57052B5_OFFSET UNITYSDK_OFFSET(0xBE86AB0)
#define A0B973D0ACCD8460_E93F9B9932274456_OFFSET UNITYSDK_OFFSET(0xBE7FA00)
#define A0B973D0ACCD8460_E942F8EBA725A4DD_1_OFFSET UNITYSDK_OFFSET(0xBE83960)
#define A0B973D0ACCD8460_E942F8EBA725A4DD_OFFSET UNITYSDK_OFFSET(0xBE837F0)
#define A0B973D0ACCD8460_E98DA5FF1CE4F955_OFFSET UNITYSDK_OFFSET(0xBE88450)
#define A0B973D0ACCD8460_EACA29E714431EAB_OFFSET UNITYSDK_OFFSET(0xBE8A0E0)
#define A0B973D0ACCD8460_EBEE3CA2B36B3B7A_OFFSET UNITYSDK_OFFSET(0xBE82B00)
#define A0B973D0ACCD8460_EC8A72A6C0671EBC_OFFSET UNITYSDK_OFFSET(0xBE8AA30)
#define A0B973D0ACCD8460_EDDB82DD3980CBFD_OFFSET UNITYSDK_OFFSET(0xBE86400)
#define A0B973D0ACCD8460_EEA0B8F9B8A0D6CF_OFFSET UNITYSDK_OFFSET(0xBE875A0)
#define A0B973D0ACCD8460_EF48CDCD11498B77_OFFSET UNITYSDK_OFFSET(0xBE86820)
#define A0B973D0ACCD8460_EFB835EDF6214F71_OFFSET UNITYSDK_OFFSET(0xBE8A950)
#define A0B973D0ACCD8460_EFD6758BF7A445BA_OFFSET UNITYSDK_OFFSET(0xBE87EA0)
#define A0B973D0ACCD8460_F0FEB74B5529CFA1_OFFSET UNITYSDK_OFFSET(0xBE89B50)
#define A0B973D0ACCD8460_F12699310B7BBB9B_OFFSET UNITYSDK_OFFSET(0xBE872D0)
#define A0B973D0ACCD8460_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xBE8B810)
#define A0B973D0ACCD8460_F302202116A57781_OFFSET UNITYSDK_OFFSET(0xBE8C310)
#define A0B973D0ACCD8460_F4A8E14353BCAA90_OFFSET UNITYSDK_OFFSET(0xBE80E30)
#define A0B973D0ACCD8460_F5BDDF4400C15BFF_OFFSET UNITYSDK_OFFSET(0xBE81ED0)
#define A0B973D0ACCD8460_F5F1D08914CCBEED_OFFSET UNITYSDK_OFFSET(0xBE86270)
#define A0B973D0ACCD8460_F78D3D708BF6CD03_OFFSET UNITYSDK_OFFSET(0xBE86E90)
#define A0B973D0ACCD8460_F819065C1608F23E_1_OFFSET UNITYSDK_OFFSET(0xBE859C0)
#define A0B973D0ACCD8460_F819065C1608F23E_OFFSET UNITYSDK_OFFSET(0xBE811C0)
#define A0B973D0ACCD8460_F8284408E15DD06F_OFFSET UNITYSDK_OFFSET(0xBE86F70)
#define A0B973D0ACCD8460_F9C013AB06EDA5C8_OFFSET UNITYSDK_OFFSET(0xBE89DE0)
#define A0B973D0ACCD8460_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xBE86C30)
#define A0B973D0ACCD8460_FA884AB4E5B9D9FF_OFFSET UNITYSDK_OFFSET(0xBE82860)
#define A0B973D0ACCD8460_FC224DED4206E5CA_OFFSET UNITYSDK_OFFSET(0xBE885A0)
#define A0B973D0ACCD8460_FC5F988D4B0D2F79_OFFSET UNITYSDK_OFFSET(0xBE88030)
#define A0B973D0ACCD8460_FD69BEB84AF8A425_OFFSET UNITYSDK_OFFSET(0xBE84F50)
#define A0B973D0ACCD8460__CTOR_OFFSET UNITYSDK_OFFSET(0xBE826A0)

inline static constexpr unsigned int A0B973D0ACCD8460_TypeDefinitionIndex = 10994;

class A0B973D0ACCD8460 : public ::miHoYo::HYG::BaseModule
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	// static const ::System::String* FCF0EEF3828FAAA9; // 0x0
	// static const ::System::String* EC29E1D44A916A47; // 0x0
	::miHoYo::HYG::AI::WorldIncidentGlobalConfig* E0263BE58E592823; // 0x10
	::HYGProtoTool::ProtoList_1<::Proto::WorldIncidentCdData*>* A98D0ABD93BC2B3C; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::BABB16E22B4FD66B*>*>* F43759B75754AD81; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* E5B1157F8583DC16; // 0x28
	::HYGProtoTool::ProtoList_1<::Proto::WorldIncidentData*>* E7F4B30F60866C52; // 0x30
	::miHoYo::HYG::DataSharing::ConfigVarContext* BAC5AAF9789921D8; // 0x38
	::System::Collections::Generic::List_1<::miHoYo::HYG::AI::WorldIncidentV2Config*>* F3E3AB9581B22504; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::String*, ::System::String*>, ::miHoYo::HYG::ExcelData::BDisableParticipantCfg>* B159D39881B0A5D5; // 0x48
	::HYGProtoTool::ProtoList_1<::Proto::WorldIncidentCategoryCdData*>* A365D16C9DDA3469; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* B0A25FB764F0FD5A; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460__CTOR_OFFSET))(this);
	}

	::System::Void E93F9B9932274456(::Proto::WorldIncidentData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentData*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_E93F9B9932274456_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void A6F9260046FD8380(::System::UInt64 A7B04CDF8F5714F3)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A6F9260046FD8380_OFFSET))(this, A7B04CDF8F5714F3);
	}

	::System::Void B35177A23BCCFD0B(::System::Collections::Generic::IList_1<::System::UInt64>* E85F03E480533AF4, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single A304563C19C0F5A9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::UInt64>*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B35177A23BCCFD0B_OFFSET))(this, E85F03E480533AF4, FDA3051A4860F5DD, A304563C19C0F5A9);
	}

	::System::Void F4A8E14353BCAA90()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_F4A8E14353BCAA90_OFFSET))(this);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B4A4B68474EADA82_OFFSET))(this);
	}

	::BABB16E22B4FD66B* B6DB3B45236808CF(::Proto::WorldIncidentData* AB86B43DFE29D347)
	{
		return ((::BABB16E22B4FD66B*(*)(::PVOID, ::Proto::WorldIncidentData*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B6DB3B45236808CF_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void A9CEF9430C1BA809()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A9CEF9430C1BA809_OFFSET))(this);
	}

	::System::Void B9BBBCA34286495D(::Proto::WorldIncidentNotify_Types_AuthorityChangeData* B54270223281F7A3)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AuthorityChangeData*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B9BBBCA34286495D_OFFSET))(this, B54270223281F7A3);
	}

	::System::Int64 F5BDDF4400C15BFF(::System::UInt64 A915C522A50BC455)
	{
		return ((::System::Int64(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_F5BDDF4400C15BFF_OFFSET))(this, A915C522A50BC455);
	}

	::System::Void AC00168DC050F9AD(::System::UInt64 F6551991E808B202, ::System::Collections::Generic::List_1<::Proto::WorldIncidentParticipant*>* B8B55D5B3219A614, ::Proto::SceneIndex* E767F731B7CE5C40, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Collections::Generic::IList_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>* F2C4D77B547351C9, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::List_1<::Proto::WorldIncidentParticipant*>*, ::Proto::SceneIndex*, ::UnityEngine::Vector3, ::System::Collections::Generic::IList_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_AC00168DC050F9AD_OFFSET))(this, F6551991E808B202, B8B55D5B3219A614, E767F731B7CE5C40, E9B0D312D0999C8E, F2C4D77B547351C9, B3D271288425E9AB);
	}

	::System::Void A62AB6DB9E8ECAEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A62AB6DB9E8ECAEE_OFFSET))(this);
	}

	::System::Void FA884AB4E5B9D9FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_FA884AB4E5B9D9FF_OFFSET))(this);
	}

	::System::Void E942F8EBA725A4DD(::System::String* E373342E837DD5FB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::UInt64>*>* EDEF76CB2653F7B7, ::System::Collections::Generic::IList_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>* F2C4D77B547351C9, ::System::Action_1<::System::Boolean>* B3D271288425E9AB, ::System::Boolean E7BEE68AB088DF8E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::UInt64>*>*, ::System::Collections::Generic::IList_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>*, ::System::Action_1<::System::Boolean>*, ::System::Boolean))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_E942F8EBA725A4DD_OFFSET))(this, E373342E837DD5FB, EDEF76CB2653F7B7, F2C4D77B547351C9, B3D271288425E9AB, E7BEE68AB088DF8E);
	}

	::System::Void A78FA97322F76983(::Proto::WorldIncidentCdData* E669DE8D0F796DF3)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentCdData*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A78FA97322F76983_OFFSET))(this, E669DE8D0F796DF3);
	}

	::System::Void A2115F1934E61DD9(::System::UInt64 BCFA5FF307C9B842)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A2115F1934E61DD9_OFFSET))(this, BCFA5FF307C9B842);
	}

	::System::Boolean B49C2A6AAFC80C43(::miHoYo::HYG::AI::WorldIncidentV2Config* F060E33C3417F783, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::UInt64>*>* EA065D1BE5B22B30, ::System::Collections::Generic::HashSet_1<::System::UInt64>*& FD78872CD29207E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::WorldIncidentV2Config*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::UInt64>*>*, ::System::Collections::Generic::HashSet_1<::System::UInt64>*&))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B49C2A6AAFC80C43_OFFSET))(this, F060E33C3417F783, EA065D1BE5B22B30, FD78872CD29207E6);
	}

	::System::Void B9ABA3D90856365D(::System::UInt64 A915C522A50BC455, ::System::Collections::Generic::IList_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>* F2C4D77B547351C9, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::IList_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B9ABA3D90856365D_OFFSET))(this, A915C522A50BC455, F2C4D77B547351C9, B3D271288425E9AB);
	}

	::System::Void BB6E2F26CAC75BE2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_BB6E2F26CAC75BE2_OFFSET))(this);
	}

	::miHoYo::HYG::AI::WorldIncidentV2Config* F819065C1608F23E(::System::UInt64 A324B6CCD93EBF60)
	{
		return ((::miHoYo::HYG::AI::WorldIncidentV2Config*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_F819065C1608F23E_OFFSET))(this, A324B6CCD93EBF60);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* BA94C1D2F223288E(::System::String* BCF822D1A37B98BE)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_BA94C1D2F223288E_OFFSET))(this, BCF822D1A37B98BE);
	}

	::System::UInt64 B399145442D1410E(::System::UInt64 A915C522A50BC455)
	{
		return ((::System::UInt64(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B399145442D1410E_OFFSET))(this, A915C522A50BC455);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void A616F4458901C4E4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A616F4458901C4E4_OFFSET))(this);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_E84542482F940AEF_OFFSET))(this);
	}

	static ::System::Int64 F5F1D08914CCBEED()
	{
		return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_F5F1D08914CCBEED_OFFSET))();
	}

	::System::Collections::Generic::HashSet_1<::System::UInt32>* A5ED0CCDDBDF84EC(::System::UInt64 A4976DFCF4542F84)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A5ED0CCDDBDF84EC_OFFSET))(this, A4976DFCF4542F84);
	}

	::System::Void EDDB82DD3980CBFD(::System::UInt64 AB72DF20C32FC406, ::System::UInt64 BCFA5FF307C9B842, ::System::String* F93DC6E3B091AA3A, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::String*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_EDDB82DD3980CBFD_OFFSET))(this, AB72DF20C32FC406, BCFA5FF307C9B842, F93DC6E3B091AA3A, B3D271288425E9AB);
	}

	::System::UInt32 EF48CDCD11498B77(::System::UInt64 A915C522A50BC455)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_EF48CDCD11498B77_OFFSET))(this, A915C522A50BC455);
	}

	::System::Void B0D1217C212A71C9(::miHoYo::HYG::AI::WorldIncidentV2Config* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::WorldIncidentV2Config*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B0D1217C212A71C9_OFFSET))(this, F060E33C3417F783);
	}

	::System::Boolean BF4C845EB420CAE2(::Proto::WorldIncidentData* AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentData*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_BF4C845EB420CAE2_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void AF4EF4E819743894(::BABB16E22B4FD66B* F8485DE5DDA91C0A)
	{
		return ((::System::Void(*)(::PVOID, ::BABB16E22B4FD66B*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_AF4EF4E819743894_OFFSET))(this, F8485DE5DDA91C0A);
	}

	::System::String* A7EDFFB39F282FF6(::System::UInt64 A915C522A50BC455)
	{
		return ((::System::String*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A7EDFFB39F282FF6_OFFSET))(this, A915C522A50BC455);
	}

	::System::Void E88F4A60B57052B5(::Proto::WorldIncidentNotify_Types_AllData* B2CCB97C0AEB71D9)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AllData*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_E88F4A60B57052B5_OFFSET))(this, B2CCB97C0AEB71D9);
	}

	::Proto::WorldIncidentCategoryCdData* AB8A065FAA5DF141(::System::UInt32 AF949F9195C8A1B0)
	{
		return ((::Proto::WorldIncidentCategoryCdData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_AB8A065FAA5DF141_OFFSET))(this, AF949F9195C8A1B0);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt32>* F78D3D708BF6CD03(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_F78D3D708BF6CD03_OFFSET))(this, A798D77589A1327C);
	}

	::System::Void F8284408E15DD06F(::System::Collections::Generic::IList_1<::System::UInt64>* E85F03E480533AF4, ::System::UInt64 A915C522A50BC455)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::UInt64>*, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_F8284408E15DD06F_OFFSET))(this, E85F03E480533AF4, A915C522A50BC455);
	}

	::System::Void BC952E73840312CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_BC952E73840312CE_OFFSET))(this);
	}

	::System::Void F12699310B7BBB9B(::System::UInt32 B788E12567C9D8B4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_F12699310B7BBB9B_OFFSET))(this, B788E12567C9D8B4);
	}

	::System::Void AB1EC962E12D188E(::System::Collections::Generic::IList_1<::System::UInt64>* E85F03E480533AF4, ::System::UInt64 A915C522A50BC455, ::System::String* E373342E837DD5FB, ::System::String* F93DC6E3B091AA3A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::UInt64>*, ::System::UInt64, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_AB1EC962E12D188E_OFFSET))(this, E85F03E480533AF4, A915C522A50BC455, E373342E837DD5FB, F93DC6E3B091AA3A);
	}

	::System::Boolean B73FDADB319B3109(::System::UInt32 AF949F9195C8A1B0, ::System::UInt32 B788E12567C9D8B4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B73FDADB319B3109_OFFSET))(this, AF949F9195C8A1B0, B788E12567C9D8B4);
	}

	::System::Void EFD6758BF7A445BA(::Proto::WorldIncidentData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentData*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_EFD6758BF7A445BA_OFFSET))(this, AB86B43DFE29D347);
	}

	static ::System::Boolean E68C8F700BE23C03(::System::UInt64 BCFA5FF307C9B842)
	{
		return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_E68C8F700BE23C03_OFFSET))(BCFA5FF307C9B842);
	}

	::System::Void FC5F988D4B0D2F79(::System::UInt64 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_FC5F988D4B0D2F79_OFFSET))(this, F91819856C862CCF);
	}

	::System::Void B4153F37F64BD3B2(::System::UInt32 A798D77589A1327C, ::System::UInt32 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B4153F37F64BD3B2_OFFSET))(this, A798D77589A1327C, F91819856C862CCF);
	}

	static ::System::Boolean E2F343C9D0DEB28C(::Proto::WorldIncidentCategoryCdData* E669DE8D0F796DF3, ::System::UInt32 B5E838D11F7E6DA5, ::System::Int64 A36E8D29636E6BBD)
	{
		return ((::System::Boolean(*)(::Proto::WorldIncidentCategoryCdData*, ::System::UInt32, ::System::Int64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_E2F343C9D0DEB28C_OFFSET))(E669DE8D0F796DF3, B5E838D11F7E6DA5, A36E8D29636E6BBD);
	}

	::System::Void B3CDDCE7F17F9619()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B3CDDCE7F17F9619_OFFSET))(this);
	}

	::UnityEngine::Vector3 AE5B6DC43F1B7A6B(::System::UInt64 A915C522A50BC455)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_AE5B6DC43F1B7A6B_OFFSET))(this, A915C522A50BC455);
	}

	::miHoYo::HYG::AI::WorldIncidentV2Config* F819065C1608F23E_1(::System::String* E373342E837DD5FB)
	{
		return ((::miHoYo::HYG::AI::WorldIncidentV2Config*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_F819065C1608F23E_1_OFFSET))(this, E373342E837DD5FB);
	}

	::System::Boolean A0FB28CE1EB483CE(::System::UInt64 A915C522A50BC455)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A0FB28CE1EB483CE_OFFSET))(this, A915C522A50BC455);
	}

	::System::Boolean B945A965B91AF365(::System::UInt64 AB6F8DA33D9AD245, ::System::UInt32 B788E12567C9D8B4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B945A965B91AF365_OFFSET))(this, AB6F8DA33D9AD245, B788E12567C9D8B4);
	}

	::System::Boolean E1F6FE1835BB4C63(::miHoYo::HYG::AI::WorldIncidentV2Config* F060E33C3417F783, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::UInt64>*>* EA065D1BE5B22B30, ::System::Boolean E7BEE68AB088DF8E)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::WorldIncidentV2Config*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::UInt64>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_E1F6FE1835BB4C63_OFFSET))(this, F060E33C3417F783, EA065D1BE5B22B30, E7BEE68AB088DF8E);
	}

	::System::Void F0FEB74B5529CFA1(::Proto::WorldIncidentNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_F0FEB74B5529CFA1_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void FD69BEB84AF8A425(::System::UInt64 A915C522A50BC455, ::System::Collections::Generic::IList_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>* F2C4D77B547351C9)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::IList_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_FD69BEB84AF8A425_OFFSET))(this, A915C522A50BC455, F2C4D77B547351C9);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::AI::WorldIncidentV2Config*>* EACA29E714431EAB()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::AI::WorldIncidentV2Config*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_EACA29E714431EAB_OFFSET))(this);
	}

	::System::Void B98748081232EE6E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B98748081232EE6E_OFFSET))(this);
	}

	::BABB16E22B4FD66B* B016779654D93706(::System::UInt64 BCFA5FF307C9B842)
	{
		return ((::BABB16E22B4FD66B*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B016779654D93706_OFFSET))(this, BCFA5FF307C9B842);
	}

	::System::Int32 B0163A54B52993FE(::System::UInt64 F6551991E808B202)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B0163A54B52993FE_OFFSET))(this, F6551991E808B202);
	}

	::System::Boolean B4C032D2EAF680CC(::System::UInt32 AF949F9195C8A1B0)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B4C032D2EAF680CC_OFFSET))(this, AF949F9195C8A1B0);
	}

	::miHoYo::HYG::AI::WorldIncidentCategoryCdData* B8935FCFF983D82A(::System::UInt32 AF949F9195C8A1B0)
	{
		return ((::miHoYo::HYG::AI::WorldIncidentCategoryCdData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B8935FCFF983D82A_OFFSET))(this, AF949F9195C8A1B0);
	}

	::System::Int32 A0982374AB5FB4D3(::System::UInt64 A915C522A50BC455)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A0982374AB5FB4D3_OFFSET))(this, A915C522A50BC455);
	}

	::System::Boolean A5C9BA6DC815A12A(::System::UInt32 B788E12567C9D8B4, ::System::String* F405FE15E4B2B31D, ::System::String* F93DC6E3B091AA3A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A5C9BA6DC815A12A_OFFSET))(this, B788E12567C9D8B4, F405FE15E4B2B31D, F93DC6E3B091AA3A);
	}

	::System::Void EFB835EDF6214F71(::Proto::WorldIncidentTriggerNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentTriggerNotify*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_EFB835EDF6214F71_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F9C013AB06EDA5C8(::Proto::WorldIncidentCategoryCdData* E669DE8D0F796DF3)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentCategoryCdData*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_F9C013AB06EDA5C8_OFFSET))(this, E669DE8D0F796DF3);
	}

	::System::Void EC8A72A6C0671EBC(::System::UInt64 A915C522A50BC455, ::System::Int32 E4A1E691C4AF0F81, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_EC8A72A6C0671EBC_OFFSET))(this, A915C522A50BC455, E4A1E691C4AF0F81, B3D271288425E9AB);
	}

	::miHoYo::HYG::AI::WorldIncidentArbiter* A5728894E914B79F(::System::UInt64 FACD45542242DFC4)
	{
		return ((::miHoYo::HYG::AI::WorldIncidentArbiter*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A5728894E914B79F_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void E17B4765989FDC1C(::System::UInt64 A915C522A50BC455, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_E17B4765989FDC1C_OFFSET))(this, A915C522A50BC455, B3D271288425E9AB);
	}

	static ::System::Boolean FC224DED4206E5CA(::Proto::WorldIncidentCdData* E669DE8D0F796DF3, ::System::UInt32 B5E838D11F7E6DA5, ::System::Int64 A36E8D29636E6BBD)
	{
		return ((::System::Boolean(*)(::Proto::WorldIncidentCdData*, ::System::UInt32, ::System::Int64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_FC224DED4206E5CA_OFFSET))(E669DE8D0F796DF3, B5E838D11F7E6DA5, A36E8D29636E6BBD);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void E942F8EBA725A4DD_1(::System::String* E373342E837DD5FB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::UInt64>*>* EDEF76CB2653F7B7, ::Proto::SceneIndex* E767F731B7CE5C40, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Collections::Generic::IList_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>* F2C4D77B547351C9, ::System::Action_1<::System::Boolean>* B3D271288425E9AB, ::System::Boolean E7BEE68AB088DF8E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::UInt64>*>*, ::Proto::SceneIndex*, ::UnityEngine::Vector3, ::System::Collections::Generic::IList_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>*, ::System::Action_1<::System::Boolean>*, ::System::Boolean))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_E942F8EBA725A4DD_1_OFFSET))(this, E373342E837DD5FB, EDEF76CB2653F7B7, E767F731B7CE5C40, E9B0D312D0999C8E, F2C4D77B547351C9, B3D271288425E9AB, E7BEE68AB088DF8E);
	}

	::System::Void A0F61148F6209B25(::Proto::WorldIncidentNotify_Types_AuthorityGrantData* FF0906B14DD2AB1F)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AuthorityGrantData*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A0F61148F6209B25_OFFSET))(this, FF0906B14DD2AB1F);
	}

	::Proto::WorldIncidentCdData* E98DA5FF1CE4F955(::System::UInt64 F6551991E808B202)
	{
		return ((::Proto::WorldIncidentCdData*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_E98DA5FF1CE4F955_OFFSET))(this, F6551991E808B202);
	}

	::System::Int32 BD5D74C373824DA3()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_BD5D74C373824DA3_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* BA94C1D2F223288E_1(::System::UInt64 A915C522A50BC455, ::A0B973D0ACCD8460_AvailableNpcType F001312809ED3B48)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt64, ::A0B973D0ACCD8460_AvailableNpcType))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_BA94C1D2F223288E_1_OFFSET))(this, A915C522A50BC455, F001312809ED3B48);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 AB6344F1719D326E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_F1BF293C76F3BFEE_OFFSET))(this, AB6344F1719D326E);
	}

	::System::Int32 B9A381A0C5D4ACDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B9A381A0C5D4ACDA_OFFSET))(this);
	}

	::System::Void B574AFEDD04A8908()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B574AFEDD04A8908_OFFSET))(this);
	}

	::System::Void EBEE3CA2B36B3B7A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_EBEE3CA2B36B3B7A_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>* A22D30675D246F2C(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A22D30675D246F2C_OFFSET))(this, FACD45542242DFC4);
	}

	::BABB16E22B4FD66B* E52349E3AB36584D(::System::UInt64 A915C522A50BC455)
	{
		return ((::BABB16E22B4FD66B*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_E52349E3AB36584D_OFFSET))(this, A915C522A50BC455);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Boolean BD22FE46E00820EA(::System::String* F405FE15E4B2B31D, ::System::UInt64 B5E838D11F7E6DA5, ::System::String* F93DC6E3B091AA3A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_BD22FE46E00820EA_OFFSET))(this, F405FE15E4B2B31D, B5E838D11F7E6DA5, F93DC6E3B091AA3A);
	}

	::System::Void B8B5C22A457DB0F0(::System::UInt64 AB72DF20C32FC406, ::System::UInt64 BCFA5FF307C9B842, ::System::String* F93DC6E3B091AA3A, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::String*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B8B5C22A457DB0F0_OFFSET))(this, AB72DF20C32FC406, BCFA5FF307C9B842, F93DC6E3B091AA3A, B3D271288425E9AB);
	}

	::System::Boolean B38FA3FC82DC5E47(::System::UInt32 B788E12567C9D8B4, ::System::String* BD9EFE7DEF6B79CC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_B38FA3FC82DC5E47_OFFSET))(this, B788E12567C9D8B4, BD9EFE7DEF6B79CC);
	}

	::BABB16E22B4FD66B* EEA0B8F9B8A0D6CF(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::AI::IncidentParticipantV2Data& A3CAA4B996DE779D)
	{
		return ((::BABB16E22B4FD66B*(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::AI::IncidentParticipantV2Data&))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_EEA0B8F9B8A0D6CF_OFFSET))(this, FACD45542242DFC4, A3CAA4B996DE779D);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::BABB16E22B4FD66B*>*>* F302202116A57781()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::BABB16E22B4FD66B*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_F302202116A57781_OFFSET))(this);
	}
};
