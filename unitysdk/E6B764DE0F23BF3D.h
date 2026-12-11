#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class AllCarDataNotify; }
namespace Proto { class BuyCarRsp; }
namespace Proto { class CarData; }
namespace Proto { class CarDataUpdateNotify; }
namespace Proto { class CustomizeCarRsp; }
namespace Proto { class NewCarDeliveryReportRsp; }
namespace Proto { class Uint32Pair; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E6B764DE0F23BF3D_A83066CDCDABD7D5_OFFSET UNITYSDK_OFFSET(0xA4FFAB0)
#define E6B764DE0F23BF3D_B0BE62C2A645B201_OFFSET UNITYSDK_OFFSET(0xA500180)
#define E6B764DE0F23BF3D_BC98C6AE05AA386A_OFFSET UNITYSDK_OFFSET(0xA4FFF40)
#define E6B764DE0F23BF3D_E91E502C2E7D7026_OFFSET UNITYSDK_OFFSET(0xA4FFEA0)
#define E6B764DE0F23BF3D_E9B3ECBA60228E62_OFFSET UNITYSDK_OFFSET(0xA4FFD40)
#define E6B764DE0F23BF3D_EE1F48B4C0941B5C_OFFSET UNITYSDK_OFFSET(0xA4FFCA0)
#define E6B764DE0F23BF3D_FC2A61636962E93E_OFFSET UNITYSDK_OFFSET(0xA4FFB50)
#define E6B764DE0F23BF3D_FE7F1389656E8FC7_OFFSET UNITYSDK_OFFSET(0xA5003F0)
#define E6B764DE0F23BF3D__CTOR_OFFSET UNITYSDK_OFFSET(0xA5000F0)

inline static constexpr unsigned int E6B764DE0F23BF3D_TypeDefinitionIndex = 25170;

class E6B764DE0F23BF3D : public ::System::Object
{
public:
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::CarData*>* BD71C7434DCD4852; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E6B764DE0F23BF3D__CTOR_OFFSET))(this);
	}

	::System::Void A83066CDCDABD7D5(::Proto::BuyCarRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::BuyCarRsp*))((::PBYTE)hIl2Cpp + E6B764DE0F23BF3D_A83066CDCDABD7D5_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void FC2A61636962E93E(::System::UInt32 A7231F48CE6626AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E6B764DE0F23BF3D_FC2A61636962E93E_OFFSET))(this, A7231F48CE6626AB);
	}

	::System::Void EE1F48B4C0941B5C(::Proto::CustomizeCarRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CustomizeCarRsp*))((::PBYTE)hIl2Cpp + E6B764DE0F23BF3D_EE1F48B4C0941B5C_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void E9B3ECBA60228E62(::System::UInt32 A7231F48CE6626AB, ::System::Collections::Generic::List_1<::Proto::Uint32Pair*>* B24902449573FA7B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::Proto::Uint32Pair*>*))((::PBYTE)hIl2Cpp + E6B764DE0F23BF3D_E9B3ECBA60228E62_OFFSET))(this, A7231F48CE6626AB, B24902449573FA7B);
	}

	::System::Void E91E502C2E7D7026(::Proto::NewCarDeliveryReportRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NewCarDeliveryReportRsp*))((::PBYTE)hIl2Cpp + E6B764DE0F23BF3D_E91E502C2E7D7026_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void BC98C6AE05AA386A(::Proto::CarDataUpdateNotify* A7CB38C538267395)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CarDataUpdateNotify*))((::PBYTE)hIl2Cpp + E6B764DE0F23BF3D_BC98C6AE05AA386A_OFFSET))(this, A7CB38C538267395);
	}

	::System::Void B0BE62C2A645B201(::Proto::AllCarDataNotify* A7F284525080E4FF)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AllCarDataNotify*))((::PBYTE)hIl2Cpp + E6B764DE0F23BF3D_B0BE62C2A645B201_OFFSET))(this, A7F284525080E4FF);
	}

	::System::Void FE7F1389656E8FC7(::System::UInt32 A7231F48CE6626AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E6B764DE0F23BF3D_FE7F1389656E8FC7_OFFSET))(this, A7231F48CE6626AB);
	}
};
