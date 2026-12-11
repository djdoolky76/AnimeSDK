#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

class E6B764DE0F23BF3D;
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class AllCarDataNotify; }
namespace Proto { class BuyCarRsp; }
namespace Proto { class CarData; }
namespace Proto { class CarDataUpdateNotify; }
namespace Proto { class CustomizeCarRsp; }
namespace Proto { class NewCarDeliveryReportRsp; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define AA84E50A6D89274F_A63E90FB5DC42975_OFFSET UNITYSDK_OFFSET(0x9D74440)
#define AA84E50A6D89274F_A80754C083DDA957_OFFSET UNITYSDK_OFFSET(0x9D75640)
#define AA84E50A6D89274F_A83066CDCDABD7D5_OFFSET UNITYSDK_OFFSET(0x9D75090)
#define AA84E50A6D89274F_B0BE62C2A645B201_OFFSET UNITYSDK_OFFSET(0x9D756F0)
#define AA84E50A6D89274F_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0x9D74F00)
#define AA84E50A6D89274F_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0x9D747D0)
#define AA84E50A6D89274F_BC98C6AE05AA386A_OFFSET UNITYSDK_OFFSET(0x9D74FD0)
#define AA84E50A6D89274F_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x9D73E10)
#define AA84E50A6D89274F_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0x9D74E20)
#define AA84E50A6D89274F_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x9D74720)
#define AA84E50A6D89274F_E91E502C2E7D7026_OFFSET UNITYSDK_OFFSET(0x9D74CC0)
#define AA84E50A6D89274F_E9B3ECBA60228E62_OFFSET UNITYSDK_OFFSET(0x9D75150)
#define AA84E50A6D89274F_EDAF5130BA594F86_OFFSET UNITYSDK_OFFSET(0x9D73F30)
#define AA84E50A6D89274F_EE1F48B4C0941B5C_OFFSET UNITYSDK_OFFSET(0x9D74F10)
#define AA84E50A6D89274F_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0x9D74D80)
#define AA84E50A6D89274F_FC2A61636962E93E_OFFSET UNITYSDK_OFFSET(0x9D757B0)
#define AA84E50A6D89274F_FE7F1389656E8FC7_OFFSET UNITYSDK_OFFSET(0x9D75580)
#define AA84E50A6D89274F__CTOR_OFFSET UNITYSDK_OFFSET(0x9D74E30)

inline static constexpr unsigned int AA84E50A6D89274F_TypeDefinitionIndex = 22941;

class AA84E50A6D89274F : public ::miHoYo::HYG::BaseModule
{
public:
	::E6B764DE0F23BF3D* BC30A420987C11ED; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA84E50A6D89274F__CTOR_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA84E50A6D89274F_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* A63E90FB5DC42975(::UnityEngine::Transform* A10143C709BB3C3D)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Renderer*>*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AA84E50A6D89274F_A63E90FB5DC42975_OFFSET))(this, A10143C709BB3C3D);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA84E50A6D89274F_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void E91E502C2E7D7026(::Proto::NewCarDeliveryReportRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NewCarDeliveryReportRsp*))((::PBYTE)hIl2Cpp + AA84E50A6D89274F_E91E502C2E7D7026_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AA84E50A6D89274F_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA84E50A6D89274F_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA84E50A6D89274F_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Void EE1F48B4C0941B5C(::Proto::CustomizeCarRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CustomizeCarRsp*))((::PBYTE)hIl2Cpp + AA84E50A6D89274F_EE1F48B4C0941B5C_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void EDAF5130BA594F86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA84E50A6D89274F_EDAF5130BA594F86_OFFSET))(this);
	}

	::System::Void BC98C6AE05AA386A(::Proto::CarDataUpdateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CarDataUpdateNotify*))((::PBYTE)hIl2Cpp + AA84E50A6D89274F_BC98C6AE05AA386A_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void A83066CDCDABD7D5(::Proto::BuyCarRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::BuyCarRsp*))((::PBYTE)hIl2Cpp + AA84E50A6D89274F_A83066CDCDABD7D5_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA84E50A6D89274F_B4A4B68474EADA82_OFFSET))(this);
	}

	::System::Void E9B3ECBA60228E62(::System::UInt32 A7231F48CE6626AB, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* F177F32837D55FFB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + AA84E50A6D89274F_E9B3ECBA60228E62_OFFSET))(this, A7231F48CE6626AB, F177F32837D55FFB);
	}

	::System::Void FE7F1389656E8FC7(::System::UInt32 A7231F48CE6626AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AA84E50A6D89274F_FE7F1389656E8FC7_OFFSET))(this, A7231F48CE6626AB);
	}

	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::CarData*>* A80754C083DDA957()
	{
		return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::CarData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AA84E50A6D89274F_A80754C083DDA957_OFFSET))(this);
	}

	::System::Void B0BE62C2A645B201(::Proto::AllCarDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AllCarDataNotify*))((::PBYTE)hIl2Cpp + AA84E50A6D89274F_B0BE62C2A645B201_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void FC2A61636962E93E(::System::UInt32 A7231F48CE6626AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AA84E50A6D89274F_FC2A61636962E93E_OFFSET))(this, A7231F48CE6626AB);
	}
};
