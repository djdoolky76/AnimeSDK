#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace HYGProtoTool { class ItemFilterList; }
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace HYGProtoTool::Condition { class ConditionTreeNode; }
namespace Proto { class AllTaskChangeNotify; }
namespace Proto { class AllTaskInfoNotify; }
namespace Proto { class FinishedTask; }
namespace Proto { class Task; }
namespace Proto { class TaskFreezeTypeUpdateNotify; }
namespace Proto { class WorldAllDataNotify; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TrackingData; }
namespace miHoYo::HYG { class TrackingInfo; }
namespace miHoYo::HYG::NewTask { class ChapterData; }
namespace miHoYo::HYG::NewTask { class TaskCfgData; }
namespace miHoYo::HYG::NewTask { class TaskConditionData; }
namespace miHoYo::HYG::NewTask { class TaskData; }
namespace miHoYo::HYG::NewTask { class TaskLockTime; }
namespace miHoYo::HYG::NewTask { class TaskNpcData; }

#define F6EE1071EFE12E9C_A213EBE2BB6FAF37_OFFSET UNITYSDK_OFFSET(0xD2E7EC0)
#define F6EE1071EFE12E9C_A238C6588D528833_OFFSET UNITYSDK_OFFSET(0xD2E86A0)
#define F6EE1071EFE12E9C_A4ED34098380F583_OFFSET UNITYSDK_OFFSET(0xD2E8B80)
#define F6EE1071EFE12E9C_AB5A7C45620B186C_OFFSET UNITYSDK_OFFSET(0xD2E7EB0)
#define F6EE1071EFE12E9C_AEA151F2D702653A_OFFSET UNITYSDK_OFFSET(0xD2E7DF0)
#define F6EE1071EFE12E9C_B0AEC1408D7FBA89_OFFSET UNITYSDK_OFFSET(0xD2E95A0)
#define F6EE1071EFE12E9C_B32D1C48BF70F32C_OFFSET UNITYSDK_OFFSET(0xD2E7ED0)
#define F6EE1071EFE12E9C_B35AA93BC5A0AE7C_OFFSET UNITYSDK_OFFSET(0xD2E7710)
#define F6EE1071EFE12E9C_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xD2E9D60)
#define F6EE1071EFE12E9C_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0xD2E9940)
#define F6EE1071EFE12E9C_B576A29B737B6AB2_OFFSET UNITYSDK_OFFSET(0xD2E7700)
#define F6EE1071EFE12E9C_B6FDC423EE7E4009_OFFSET UNITYSDK_OFFSET(0xD2E70D0)
#define F6EE1071EFE12E9C_B70518E08C0AE4C5_OFFSET UNITYSDK_OFFSET(0xD2E72C0)
#define F6EE1071EFE12E9C_B72DB23995F1B1DB_OFFSET UNITYSDK_OFFSET(0xD2E8AB0)
#define F6EE1071EFE12E9C_B7355544AB91F750_OFFSET UNITYSDK_OFFSET(0xD2E7650)
#define F6EE1071EFE12E9C_BB3093438FF87199_OFFSET UNITYSDK_OFFSET(0xD2E7A70)
#define F6EE1071EFE12E9C_BCF7CE1F314E1597_OFFSET UNITYSDK_OFFSET(0xD2E7190)
#define F6EE1071EFE12E9C_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xD2E89F0)
#define F6EE1071EFE12E9C_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xD2E8CD0)
#define F6EE1071EFE12E9C_E1770A44C1295F04_OFFSET UNITYSDK_OFFSET(0xD2E8AC0)
#define F6EE1071EFE12E9C_E5AFA294C3460C9A_OFFSET UNITYSDK_OFFSET(0xD2E9670)
#define F6EE1071EFE12E9C_E6D050C621EFC748_OFFSET UNITYSDK_OFFSET(0xD2E9170)
#define F6EE1071EFE12E9C_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xD2E9870)
#define F6EE1071EFE12E9C_EA58522821336C62_OFFSET UNITYSDK_OFFSET(0xD2E8CE0)
#define F6EE1071EFE12E9C_EB7C4DA67AA6EF59_OFFSET UNITYSDK_OFFSET(0xD2E9590)
#define F6EE1071EFE12E9C_EDAF5130BA594F86_OFFSET UNITYSDK_OFFSET(0xD2E7EE0)
#define F6EE1071EFE12E9C_EE515D1BB80EC509_OFFSET UNITYSDK_OFFSET(0xD2E7020)
#define F6EE1071EFE12E9C_EEE9B347D4C12B47_OFFSET UNITYSDK_OFFSET(0xD2E8FE0)
#define F6EE1071EFE12E9C_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xD2E7030)
#define F6EE1071EFE12E9C_F2224B794BE76805_OFFSET UNITYSDK_OFFSET(0xD2E8750)
#define F6EE1071EFE12E9C_F5F5AACFF8FEAF11_OFFSET UNITYSDK_OFFSET(0xD2E7C80)
#define F6EE1071EFE12E9C_F65FFCF71D868F77_OFFSET UNITYSDK_OFFSET(0xD2E8B70)
#define F6EE1071EFE12E9C_FA084D976EF89721_OFFSET UNITYSDK_OFFSET(0xD2E8320)
#define F6EE1071EFE12E9C_FDCB5806AB7659CC_OFFSET UNITYSDK_OFFSET(0xD2E7560)
#define F6EE1071EFE12E9C_FEA8A8FDAC84D71D_OFFSET UNITYSDK_OFFSET(0xD2E8B90)
#define F6EE1071EFE12E9C_FEFBDB9567FCFC9C_OFFSET UNITYSDK_OFFSET(0xD2E9160)
#define F6EE1071EFE12E9C__CTOR_OFFSET UNITYSDK_OFFSET(0xD2E88B0)

inline static constexpr unsigned int F6EE1071EFE12E9C_TypeDefinitionIndex = 17987;

class F6EE1071EFE12E9C : public ::miHoYo::HYG::BaseModule
{
public:
	::miHoYo::HYG::NewTask::ChapterData* B9D9F31002EEF8F0; // 0x10
	::miHoYo::HYG::NewTask::TaskConditionData* E8FFE6E22773ACCA; // 0x18
	::miHoYo::HYG::NewTask::TaskNpcData* BC07820B95DF841F; // 0x20
	::miHoYo::HYG::NewTask::TaskCfgData* ED8A334C9E6A0482; // 0x28
	::miHoYo::HYG::NewTask::TaskData* B535B8B24C7019C2; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::NewTask::TaskNpcData* EE515D1BB80EC509()
	{
		return ((::miHoYo::HYG::NewTask::TaskNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_EE515D1BB80EC509_OFFSET))(this);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void B6FDC423EE7E4009(::Proto::TaskFreezeTypeUpdateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::TaskFreezeTypeUpdateNotify*))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_B6FDC423EE7E4009_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* BCF7CE1F314E1597(::System::UInt32 E4E28AFF57F21B8A)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_BCF7CE1F314E1597_OFFSET))(this, E4E28AFF57F21B8A);
	}

	::System::Void FDCB5806AB7659CC(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_FDCB5806AB7659CC_OFFSET))(this, FACD45542242DFC4);
	}

	::System::UInt32 B7355544AB91F750()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_B7355544AB91F750_OFFSET))(this);
	}

	::System::Void B576A29B737B6AB2(::miHoYo::HYG::NewTask::TaskNpcData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NewTask::TaskNpcData*))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_B576A29B737B6AB2_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::HYGProtoTool::ItemFilterList*>* B35AA93BC5A0AE7C(::System::UInt32 E4E28AFF57F21B8A, ::System::Boolean EB83513C4C5EC645)
	{
		return ((::System::Collections::Generic::List_1<::HYGProtoTool::ItemFilterList*>*(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_B35AA93BC5A0AE7C_OFFSET))(this, E4E28AFF57F21B8A, EB83513C4C5EC645);
	}

	::System::Boolean BB3093438FF87199(::HYGProtoTool::Condition::ConditionTreeNode* B8F6E3E132D7EFF0)
	{
		return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_BB3093438FF87199_OFFSET))(this, B8F6E3E132D7EFF0);
	}

	::System::Void F5F5AACFF8FEAF11()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_F5F5AACFF8FEAF11_OFFSET))(this);
	}

	::miHoYo::HYG::NewTask::TaskLockTime* AEA151F2D702653A()
	{
		return ((::miHoYo::HYG::NewTask::TaskLockTime*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_AEA151F2D702653A_OFFSET))(this);
	}

	::System::Void AB5A7C45620B186C(::miHoYo::HYG::NewTask::ChapterData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NewTask::ChapterData*))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_AB5A7C45620B186C_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::NewTask::TaskData* A213EBE2BB6FAF37()
	{
		return ((::miHoYo::HYG::NewTask::TaskData*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_A213EBE2BB6FAF37_OFFSET))(this);
	}

	::miHoYo::HYG::NewTask::TaskConditionData* B32D1C48BF70F32C()
	{
		return ((::miHoYo::HYG::NewTask::TaskConditionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_B32D1C48BF70F32C_OFFSET))(this);
	}

	::System::Void EDAF5130BA594F86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_EDAF5130BA594F86_OFFSET))(this);
	}

	::miHoYo::HYG::TrackingData* FA084D976EF89721(::System::UInt32 E4E28AFF57F21B8A, ::System::Boolean A15B04C436C9B67C)
	{
		return ((::miHoYo::HYG::TrackingData*(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_FA084D976EF89721_OFFSET))(this, E4E28AFF57F21B8A, A15B04C436C9B67C);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::Task*>* A238C6588D528833()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::Task*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_A238C6588D528833_OFFSET))(this);
	}

	::System::Void F2224B794BE76805(::Proto::WorldAllDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldAllDataNotify*))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_F2224B794BE76805_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_E01ABC239F0E88C1_OFFSET))(this);
	}

	::miHoYo::HYG::NewTask::ChapterData* B72DB23995F1B1DB()
	{
		return ((::miHoYo::HYG::NewTask::ChapterData*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_B72DB23995F1B1DB_OFFSET))(this);
	}

	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::FinishedTask*>* E1770A44C1295F04()
	{
		return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::FinishedTask*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_E1770A44C1295F04_OFFSET))(this);
	}

	::System::Void F65FFCF71D868F77(::miHoYo::HYG::NewTask::TaskData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NewTask::TaskData*))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_F65FFCF71D868F77_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::NewTask::TaskCfgData* A4ED34098380F583()
	{
		return ((::miHoYo::HYG::NewTask::TaskCfgData*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_A4ED34098380F583_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* FEA8A8FDAC84D71D(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_FEA8A8FDAC84D71D_OFFSET))(this, B5E838D11F7E6DA5);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void EA58522821336C62(::Proto::AllTaskInfoNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AllTaskInfoNotify*))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_EA58522821336C62_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void EEE9B347D4C12B47()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_EEE9B347D4C12B47_OFFSET))(this);
	}

	::System::Void FEFBDB9567FCFC9C(::miHoYo::HYG::NewTask::TaskConditionData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NewTask::TaskConditionData*))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_FEFBDB9567FCFC9C_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E6D050C621EFC748(::Proto::AllTaskChangeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AllTaskChangeNotify*))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_E6D050C621EFC748_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void EB7C4DA67AA6EF59(::miHoYo::HYG::NewTask::TaskCfgData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NewTask::TaskCfgData*))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_EB7C4DA67AA6EF59_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B0AEC1408D7FBA89(::miHoYo::HYG::TrackingInfo* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TrackingInfo*))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_B0AEC1408D7FBA89_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Boolean E5AFA294C3460C9A(::System::UInt32 B5E838D11F7E6DA5, ::System::Boolean B0687D646B5C320F)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_E5AFA294C3460C9A_OFFSET))(this, B5E838D11F7E6DA5, B0687D646B5C320F);
	}

	::System::Void B70518E08C0AE4C5(::HYGProtoTool::Condition::ConditionTreeNode* B689296A1EA608B3, ::System::Collections::Generic::List_1<::System::UInt32>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_B70518E08C0AE4C5_OFFSET))(this, B689296A1EA608B3, EA4F97DD668BF1E6);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_B4A4B68474EADA82_OFFSET))(this);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_B3F5649F905807A0_OFFSET))(this);
	}
};
