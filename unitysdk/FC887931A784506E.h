#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcTakeOnEquipSource.h"
#include "unitysdk/miHoYo/HYG/Entities/DressUpDataType.h"
#include "unitysdk/miHoYo/HYG/Entities/DressUpHidePartSource.h"
#include "unitysdk/miHoYo/HYG/Entities/DressUpRecordCollectionType.h"
#include "unitysdk/miHoYo/HYG/Entities/DressUpSyncMode.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcDefaultOutfitsCfg.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class B2F36F699F9CB144;
class B45C59BABFA5AFE0;
class B8BEF6E44C5B32C7;
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class NpcEquipSlotData; }
namespace Proto { class NpcEquipUpdateNotify; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define FC887931A784506E_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xB2524A0)
#define FC887931A784506E_A08516B509F51B36_OFFSET UNITYSDK_OFFSET(0xB24FAE0)
#define FC887931A784506E_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xB2530B0)
#define FC887931A784506E_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB251340)
#define FC887931A784506E_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0xB24F070)
#define FC887931A784506E_A1E97BCD85BCF219_OFFSET UNITYSDK_OFFSET(0xB24DCB0)
#define FC887931A784506E_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB251480)
#define FC887931A784506E_A9C5678E39C26417_OFFSET UNITYSDK_OFFSET(0xB250DC0)
#define FC887931A784506E_ACA8A9EE0677D780_OFFSET UNITYSDK_OFFSET(0xB24E2C0)
#define FC887931A784506E_AF1485BDA0079B84_OFFSET UNITYSDK_OFFSET(0xB24D810)
#define FC887931A784506E_B264BF079BF1CBA7_OFFSET UNITYSDK_OFFSET(0xB2524E0)
#define FC887931A784506E_B3061F1724CF8682_OFFSET UNITYSDK_OFFSET(0xB24EC00)
#define FC887931A784506E_B46EE9C0D3065301_OFFSET UNITYSDK_OFFSET(0xB2509E0)
#define FC887931A784506E_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB251050)
#define FC887931A784506E_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xB2524B0)
#define FC887931A784506E_B67EF8FEE235A3AF_OFFSET UNITYSDK_OFFSET(0xB252F60)
#define FC887931A784506E_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB2530A0)
#define FC887931A784506E_B959F404925CF530_OFFSET UNITYSDK_OFFSET(0xB24CBA0)
#define FC887931A784506E_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xB2509F0)
#define FC887931A784506E_BB6051FEBE7B69A1_OFFSET UNITYSDK_OFFSET(0xB2523D0)
#define FC887931A784506E_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xB253190)
#define FC887931A784506E_BC13CEC5AEFCF33E_OFFSET UNITYSDK_OFFSET(0xB251680)
#define FC887931A784506E_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0xB24F360)
#define FC887931A784506E_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xB253090)
#define FC887931A784506E_BF3087E220A8F8C4_OFFSET UNITYSDK_OFFSET(0xB24FA40)
#define FC887931A784506E_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xB24F530)
#define FC887931A784506E_E18CC18B8AF1A87C_OFFSET UNITYSDK_OFFSET(0xB252BE0)
#define FC887931A784506E_E1D9F4CD3DDB128D_OFFSET UNITYSDK_OFFSET(0xB24CB60)
#define FC887931A784506E_E22A4299B0DBE655_OFFSET UNITYSDK_OFFSET(0xB2501A0)
#define FC887931A784506E_E23D5A4EAA537528_OFFSET UNITYSDK_OFFSET(0xB24E060)
#define FC887931A784506E_E281804514A18CC6_OFFSET UNITYSDK_OFFSET(0xB24F080)
#define FC887931A784506E_E3AD118AF3E0878F_OFFSET UNITYSDK_OFFSET(0xB24E610)
#define FC887931A784506E_E5168C4171793CDC_OFFSET UNITYSDK_OFFSET(0xB24CA50)
#define FC887931A784506E_E689371273797693_OFFSET UNITYSDK_OFFSET(0xB251890)
#define FC887931A784506E_E6C2D3D2201383BA_OFFSET UNITYSDK_OFFSET(0xB251040)
#define FC887931A784506E_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB250A00)
#define FC887931A784506E_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB24F610)
#define FC887931A784506E_E9E871310C073CFA_OFFSET UNITYSDK_OFFSET(0xB24DF80)
#define FC887931A784506E_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xB251490)
#define FC887931A784506E_EC852345646EA637_OFFSET UNITYSDK_OFFSET(0xB2518A0)
#define FC887931A784506E_ECBF807A2ECDBA99_OFFSET UNITYSDK_OFFSET(0xB250050)
#define FC887931A784506E_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xB24EFD0)
#define FC887931A784506E_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB251940)
#define FC887931A784506E_F179ABEE54D5E1FD_OFFSET UNITYSDK_OFFSET(0xB24EDF0)
#define FC887931A784506E_F1A93E519C27135A_OFFSET UNITYSDK_OFFSET(0xB2517B0)
#define FC887931A784506E_F1B46ABDE6E48BAA_OFFSET UNITYSDK_OFFSET(0xB24E070)
#define FC887931A784506E_F31C17E9BAB0D021_OFFSET UNITYSDK_OFFSET(0xB252030)
#define FC887931A784506E_F441B6F1D9C59F68_OFFSET UNITYSDK_OFFSET(0xB24CFB0)
#define FC887931A784506E_F57CE80643DBB4AB_OFFSET UNITYSDK_OFFSET(0xB250F80)
#define FC887931A784506E_F5C28887D105C4F2_OFFSET UNITYSDK_OFFSET(0xB24F410)
#define FC887931A784506E_F91268519BA475D1_OFFSET UNITYSDK_OFFSET(0xB24F210)
#define FC887931A784506E_FA1D0A228E9C6419_OFFSET UNITYSDK_OFFSET(0xB24EAD0)
#define FC887931A784506E_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB2506B0)
#define FC887931A784506E_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xB2509D0)
#define FC887931A784506E_FF7BBDC895D8608C_OFFSET UNITYSDK_OFFSET(0xB252290)
#define FC887931A784506E__CCTOR_OFFSET UNITYSDK_OFFSET(0xB24CAF0)
#define FC887931A784506E__CTOR_OFFSET UNITYSDK_OFFSET(0xB24E810)

inline static constexpr unsigned int FC887931A784506E_TypeDefinitionIndex = 6807;

class FC887931A784506E : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::Il2CppArray<::System::UInt32>** StaticGet_FB3694653EC2D696()
	{
		return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FC887931A784506E_TypeDefinitionIndex)->GetStaticField(0xBCF8, 2);
	}
	// static const ::System::Int32 EE170B8B3C57A7C5 = 0x3; // 0x0
	::System::Collections::Generic::HashSet_1<::System::UInt32>* F8BDE18CB365201B; // 0x58
	::B8BEF6E44C5B32C7* AD594F5B0D076EA9; // 0x60
	::System::Collections::Generic::List_1<::System::UInt32>* F939268288935DDF; // 0x68
	::System::Collections::Generic::List_1<::System::UInt32>* EEAE979079096600; // 0x70
	::miHoYo::HYG::ExcelData::BNpcDefaultOutfitsCfg FBA14CA225ED4FD8; // 0x78
	::System::String* A7B76A33CEC54715; // 0x88
	::B2F36F699F9CB144* AFE44F75533EDFB5; // 0x90
	::System::Collections::Generic::List_1<::System::UInt32>* A808DA454BFFE3B7; // 0x98
	::B45C59BABFA5AFE0* BF462AC7FE3CCEE1; // 0xA0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>* BB0C661955114341; // 0xA8
	::System::Collections::Generic::List_1<::System::UInt32>* F7C68127E4C9438A; // 0xB0
	::System::Collections::Generic::List_1<::System::UInt32>* A0E0D85EAB2BF672; // 0xB8
	::HYGProtoTool::ProtoList_1<::Proto::NpcEquipSlotData*>* F29200CBB1C5C68B; // 0xC0
	::System::Action_3<::System::UInt64, ::System::Boolean, ::System::UInt32>* FF38CBA9556303AD; // 0xC8
	::System::Collections::Generic::List_1<::System::UInt32>* B5F13D0D298FB9B8; // 0xD0
	::System::Collections::Generic::List_1<::System::UInt32>* F59826569706C1E5; // 0xD8
	::System::UInt32 E288DD8E158E899E; // 0xE0
	::miHoYo::HYG::Entities::DressUpSyncMode E9AEDC9F3544EB60; // 0xE4
	::System::Boolean AB891D6E05884B13; // 0xE8
	::System::Boolean B49C03A05E6669DF; // 0xE9
	::System::Boolean E64149B88871F194; // 0xEA
	::System::Boolean B14FECB120BF3EFD; // 0xEB

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FC887931A784506E__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E__CTOR_OFFSET))(this);
	}

	static ::miHoYo::HYG::Entities::DressUpRecordCollectionType E5168C4171793CDC(::miHoYo::HYG::Entities::DressUpDataType B622DBBE53D4CFAB)
	{
		return ((::miHoYo::HYG::Entities::DressUpRecordCollectionType(*)(::miHoYo::HYG::Entities::DressUpDataType))((::PBYTE)hIl2Cpp + FC887931A784506E_E5168C4171793CDC_OFFSET))(B622DBBE53D4CFAB);
	}

	::System::Boolean E1D9F4CD3DDB128D()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_E1D9F4CD3DDB128D_OFFSET))(this);
	}

	::System::Void B959F404925CF530(::System::UInt32 B9691324E8B96282)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FC887931A784506E_B959F404925CF530_OFFSET))(this, B9691324E8B96282);
	}

	::System::Void F441B6F1D9C59F68(::System::Boolean F609FADB39100B70)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FC887931A784506E_F441B6F1D9C59F68_OFFSET))(this, F609FADB39100B70);
	}

	::System::Boolean E9E871310C073CFA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_E9E871310C073CFA_OFFSET))(this);
	}

	::System::Void E23D5A4EAA537528()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_E23D5A4EAA537528_OFFSET))(this);
	}

	::System::Void F1B46ABDE6E48BAA(::System::Int32 BA663D6955C537D8, ::miHoYo::HYG::Entities::DressUpDataType B622DBBE53D4CFAB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::Entities::DressUpDataType))((::PBYTE)hIl2Cpp + FC887931A784506E_F1B46ABDE6E48BAA_OFFSET))(this, BA663D6955C537D8, B622DBBE53D4CFAB);
	}

	::System::Boolean E3AD118AF3E0878F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_E3AD118AF3E0878F_OFFSET))(this);
	}

	::System::Void FA1D0A228E9C6419(::System::Action_3<::System::UInt64, ::System::Boolean, ::System::UInt32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_3<::System::UInt64, ::System::Boolean, ::System::UInt32>*))((::PBYTE)hIl2Cpp + FC887931A784506E_FA1D0A228E9C6419_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::Boolean B3061F1724CF8682(::System::UInt32 B9691324E8B96282, ::System::UInt32& A4F5F6FEEDBF0648)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + FC887931A784506E_B3061F1724CF8682_OFFSET))(B9691324E8B96282, A4F5F6FEEDBF0648);
	}

	::System::Void F179ABEE54D5E1FD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_F179ABEE54D5E1FD_OFFSET))(this);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_A1870854C490F41B_OFFSET))(this);
	}

	::System::Boolean E281804514A18CC6()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_E281804514A18CC6_OFFSET))(this);
	}

	::System::Void F91268519BA475D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_F91268519BA475D1_OFFSET))(this);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC887931A784506E_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void A08516B509F51B36(::miHoYo::HYG::Entities::DressUpDataType B622DBBE53D4CFAB, ::System::Boolean F609FADB39100B70)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpDataType, ::System::Boolean))((::PBYTE)hIl2Cpp + FC887931A784506E_A08516B509F51B36_OFFSET))(this, B622DBBE53D4CFAB, F609FADB39100B70);
	}

	::System::Void ECBF807A2ECDBA99(::Proto::NpcEquipUpdateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcEquipUpdateNotify*))((::PBYTE)hIl2Cpp + FC887931A784506E_ECBF807A2ECDBA99_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Boolean B46EE9C0D3065301()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_B46EE9C0D3065301_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + FC887931A784506E_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FC887931A784506E_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Boolean A9C5678E39C26417(::System::UInt32 B9691324E8B96282)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FC887931A784506E_A9C5678E39C26417_OFFSET))(this, B9691324E8B96282);
	}

	::System::Collections::Generic::IEnumerable_1<::System::Tuple_2<::System::UInt32, ::System::UInt32>*>* F57CE80643DBB4AB()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Tuple_2<::System::UInt32, ::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_F57CE80643DBB4AB_OFFSET))(this);
	}

	::System::Void E6C2D3D2201383BA(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FC887931A784506E_E6C2D3D2201383BA_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC887931A784506E_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC887931A784506E_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void BC13CEC5AEFCF33E(::miHoYo::HYG::Entities::DressUpHidePartSource FF234AD3F764F6AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpHidePartSource))((::PBYTE)hIl2Cpp + FC887931A784506E_BC13CEC5AEFCF33E_OFFSET))(this, FF234AD3F764F6AB);
	}

	::System::Void A1E97BCD85BCF219()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_A1E97BCD85BCF219_OFFSET))(this);
	}

	::System::Void F1A93E519C27135A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_F1A93E519C27135A_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC887931A784506E_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean EC852345646EA637()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_EC852345646EA637_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FF7BBDC895D8608C(::miHoYo::HYG::Entities::DressUpHidePartSource FF234AD3F764F6AB, ::System::Collections::Generic::List_1<::System::UInt32>* AC7341962B47C7D7, ::System::Collections::Generic::List_1<::System::UInt32>* BC2CFDD4AA3F5276)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DressUpHidePartSource, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + FC887931A784506E_FF7BBDC895D8608C_OFFSET))(this, FF234AD3F764F6AB, AC7341962B47C7D7, BC2CFDD4AA3F5276);
	}

	::System::Void F5C28887D105C4F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_F5C28887D105C4F2_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* F31C17E9BAB0D021(::System::String* A3CEEC46156F464E)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FC887931A784506E_F31C17E9BAB0D021_OFFSET))(this, A3CEEC46156F464E);
	}

	::System::Void E22A4299B0DBE655()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_E22A4299B0DBE655_OFFSET))(this);
	}

	::System::Void BB6051FEBE7B69A1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_BB6051FEBE7B69A1_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC887931A784506E_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void AF1485BDA0079B84()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_AF1485BDA0079B84_OFFSET))(this);
	}

	::System::Void ACA8A9EE0677D780(::System::UInt32 B9691324E8B96282, ::miHoYo::HYG::Entities::DressUpDataType B622DBBE53D4CFAB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::DressUpDataType))((::PBYTE)hIl2Cpp + FC887931A784506E_ACA8A9EE0677D780_OFFSET))(this, B9691324E8B96282, B622DBBE53D4CFAB);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FC887931A784506E_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void B264BF079BF1CBA7(::System::UInt32 B9691324E8B96282, ::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::DressUpDataType B622DBBE53D4CFAB, ::System::Boolean FF1105DEFA944344, ::Proto::NpcTakeOnEquipSource ED43CCA9E928122C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::miHoYo::HYG::Entities::DressUpDataType, ::System::Boolean, ::Proto::NpcTakeOnEquipSource))((::PBYTE)hIl2Cpp + FC887931A784506E_B264BF079BF1CBA7_OFFSET))(this, B9691324E8B96282, FACD45542242DFC4, B622DBBE53D4CFAB, FF1105DEFA944344, ED43CCA9E928122C);
	}

	::System::Void E18CC18B8AF1A87C(::System::Collections::Generic::List_1<::System::UInt32>* FDF90A96A312F950, ::miHoYo::HYG::Entities::DressUpDataType B622DBBE53D4CFAB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::miHoYo::HYG::Entities::DressUpDataType))((::PBYTE)hIl2Cpp + FC887931A784506E_E18CC18B8AF1A87C_OFFSET))(this, FDF90A96A312F950, B622DBBE53D4CFAB);
	}

	::System::Void B67EF8FEE235A3AF(::System::Action_3<::System::UInt64, ::System::Boolean, ::System::UInt32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_3<::System::UInt64, ::System::Boolean, ::System::UInt32>*))((::PBYTE)hIl2Cpp + FC887931A784506E_B67EF8FEE235A3AF_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BF3087E220A8F8C4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_BF3087E220A8F8C4_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC887931A784506E_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC887931A784506E_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + FC887931A784506E_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}
};
