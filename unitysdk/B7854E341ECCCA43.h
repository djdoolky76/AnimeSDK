#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class TimeDiaryData; }
namespace Proto { class TimeDiaryDataNotify; }
namespace Proto { class TimeDiaryDonateRsp; }
namespace Proto { class TimeDiaryGroup; }
namespace Proto { class TimeDiaryTask; }
namespace Proto { class TimeDiaryTaskGroupDoneNotify; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define B7854E341ECCCA43_A309AE0B1B8A9262_OFFSET UNITYSDK_OFFSET(0x8E495B0)
#define B7854E341ECCCA43_A8C31343E866F95E_OFFSET UNITYSDK_OFFSET(0x8E49A10)
#define B7854E341ECCCA43_AF2CCA09361B047D_OFFSET UNITYSDK_OFFSET(0x8E48DD0)
#define B7854E341ECCCA43_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0x8E49590)
#define B7854E341ECCCA43_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0x8E48FA0)
#define B7854E341ECCCA43_B80F2924574DBE93_OFFSET UNITYSDK_OFFSET(0x8E49C50)
#define B7854E341ECCCA43_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x8E4A1E0)
#define B7854E341ECCCA43_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0x8E495A0)
#define B7854E341ECCCA43_E4D800C3381CC537_OFFSET UNITYSDK_OFFSET(0x8E4A340)
#define B7854E341ECCCA43_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x8E48EF0)
#define B7854E341ECCCA43_EDAF5130BA594F86_OFFSET UNITYSDK_OFFSET(0x8E496A0)
#define B7854E341ECCCA43_F13CDBCB062AFC5A_OFFSET UNITYSDK_OFFSET(0x8E49D40)
#define B7854E341ECCCA43_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0x8E48D30)
#define B7854E341ECCCA43_F455935BE6BBDBA1_OFFSET UNITYSDK_OFFSET(0x8E492E0)
#define B7854E341ECCCA43_F5B141357F38FC1B_OFFSET UNITYSDK_OFFSET(0x8E4A4A0)
#define B7854E341ECCCA43_F9E7DC4A7D3AD3C5_OFFSET UNITYSDK_OFFSET(0x8E48BB0)
#define B7854E341ECCCA43_FCD3A59112FEA52A_OFFSET UNITYSDK_OFFSET(0x8E48C80)
#define B7854E341ECCCA43__CTOR_OFFSET UNITYSDK_OFFSET(0x8E49B50)

inline static constexpr unsigned int B7854E341ECCCA43_TypeDefinitionIndex = 21506;

class B7854E341ECCCA43 : public ::miHoYo::HYG::BaseModule
{
public:
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::TimeDiaryTask*>* F4971B5F7D278D05; // 0x10
	::HYGProtoTool::ProtoRef_1<::Proto::TimeDiaryGroup*> A9982C760E3FF25E; // 0x18
	::System::Byte _padding0[0x8];
	::HYGProtoTool::ProtoRef_1<::Proto::TimeDiaryData*> B624ACAAA6150DBD; // 0x28
	::System::Byte _padding1[0x8];
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int64>* AB34B0CDBA8FC1E7; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7854E341ECCCA43__CTOR_OFFSET))(this);
	}

	::System::Void F9E7DC4A7D3AD3C5(::Proto::TimeDiaryDonateRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryDonateRsp*))((::PBYTE)hIl2Cpp + B7854E341ECCCA43_F9E7DC4A7D3AD3C5_OFFSET))(this, B211F7802949BF11);
	}

	::System::Int32 FCD3A59112FEA52A()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B7854E341ECCCA43_FCD3A59112FEA52A_OFFSET))(this);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B7854E341ECCCA43_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void AF2CCA09361B047D(::Proto::TimeDiaryTaskGroupDoneNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryTaskGroupDoneNotify*))((::PBYTE)hIl2Cpp + B7854E341ECCCA43_AF2CCA09361B047D_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7854E341ECCCA43_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7854E341ECCCA43_B4A4B68474EADA82_OFFSET))(this);
	}

	::System::Boolean F455935BE6BBDBA1(::System::UInt32 B22CDA20F9DD3C0F, ::Proto::TimeDiaryTask*& A4A48B26519D7199)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::TimeDiaryTask*&))((::PBYTE)hIl2Cpp + B7854E341ECCCA43_F455935BE6BBDBA1_OFFSET))(this, B22CDA20F9DD3C0F, A4A48B26519D7199);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7854E341ECCCA43_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7854E341ECCCA43_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void A309AE0B1B8A9262()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7854E341ECCCA43_A309AE0B1B8A9262_OFFSET))(this);
	}

	::System::Void EDAF5130BA594F86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7854E341ECCCA43_EDAF5130BA594F86_OFFSET))(this);
	}

	::System::Int64 A8C31343E866F95E(::System::UInt32 E4E28AFF57F21B8A)
	{
		return ((::System::Int64(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B7854E341ECCCA43_A8C31343E866F95E_OFFSET))(this, E4E28AFF57F21B8A);
	}

	::Proto::TimeDiaryData* B80F2924574DBE93()
	{
		return ((::Proto::TimeDiaryData*(*)(::PVOID))((::PBYTE)hIl2Cpp + B7854E341ECCCA43_B80F2924574DBE93_OFFSET))(this);
	}

	::System::Void F13CDBCB062AFC5A(::Proto::TimeDiaryDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryDataNotify*))((::PBYTE)hIl2Cpp + B7854E341ECCCA43_F13CDBCB062AFC5A_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7854E341ECCCA43_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Boolean E4D800C3381CC537(::System::UInt32 B22CDA20F9DD3C0F, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* EF2AE382D3B290DF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>*))((::PBYTE)hIl2Cpp + B7854E341ECCCA43_E4D800C3381CC537_OFFSET))(this, B22CDA20F9DD3C0F, EF2AE382D3B290DF);
	}

	::Proto::TimeDiaryGroup* F5B141357F38FC1B(::System::UInt32 ACEE1142FD700270)
	{
		return ((::Proto::TimeDiaryGroup*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B7854E341ECCCA43_F5B141357F38FC1B_OFFSET))(this, ACEE1142FD700270);
	}
};
