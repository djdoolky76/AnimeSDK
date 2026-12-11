#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ApplyClientAuthorityReason.h"
#include "unitysdk/Proto/SceneInteractiveActionStopReason.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class ApplyClientAuthorityByGroupRsp; }
namespace Proto { class ApplyClientAuthorityRsp; }
namespace Proto { class ApplyClientAuthorityToGroupRsp; }
namespace Proto { class ApplyEntityLockRsp; }
namespace Proto { class KickoutClientAuthorityFromGroupRsp; }
namespace Proto { class LockClientAuthorityRsp; }
namespace Proto { class ReleaseEntityLockRsp; }
namespace Proto { class SceneIndex; }
namespace Proto { class SceneInteractiveActionRespondRsp; }
namespace Proto { class SceneInteractiveActionStopRsp; }
namespace Proto { class TrainGameJoinRsp; }
namespace Proto { class UnLockClientAuthorityByReasonRsp; }
namespace Proto { class UnLockClientAuthorityRsp; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace miHoYo::HYG::Network { class NetHandler; }

#define BE99CDDBB74E97BC_A02DCE769F992EAB_OFFSET UNITYSDK_OFFSET(0xBCC1590)
#define BE99CDDBB74E97BC_A2F7D3E1E96E34AF_OFFSET UNITYSDK_OFFSET(0xBCC1130)
#define BE99CDDBB74E97BC_A3D3EEC77C71B2E6_OFFSET UNITYSDK_OFFSET(0xBCC1830)
#define BE99CDDBB74E97BC_A41A981CAE485E7F_OFFSET UNITYSDK_OFFSET(0xBCC1FF0)
#define BE99CDDBB74E97BC_AE7148B759E56BCD_1_OFFSET UNITYSDK_OFFSET(0xBCC1CB0)
#define BE99CDDBB74E97BC_AE7148B759E56BCD_OFFSET UNITYSDK_OFFSET(0xBCC1A50)
#define BE99CDDBB74E97BC_B2317078C5206CE4_OFFSET UNITYSDK_OFFSET(0xBCC2C10)
#define BE99CDDBB74E97BC_BCAE76E4D647A5B5_OFFSET UNITYSDK_OFFSET(0xBCC2E30)
#define BE99CDDBB74E97BC_E281D4B43420312A_OFFSET UNITYSDK_OFFSET(0xBCC2270)
#define BE99CDDBB74E97BC_EBD329898B8EAF2D_OFFSET UNITYSDK_OFFSET(0xBCC2930)
#define BE99CDDBB74E97BC_EC5DDEDD71E78C10_OFFSET UNITYSDK_OFFSET(0xBCC1370)
#define BE99CDDBB74E97BC_EEF4604B2542178A_OFFSET UNITYSDK_OFFSET(0xBCC24C0)
#define BE99CDDBB74E97BC_FF0D9BADC1C89546_OFFSET UNITYSDK_OFFSET(0xBCC26E0)

inline static constexpr unsigned int BE99CDDBB74E97BC_TypeDefinitionIndex = 10465;

class BE99CDDBB74E97BC : public ::System::Object
{
public:
	static ::System::Void A2F7D3E1E96E34AF(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>* F23FAD4D6B3AA754, ::System::Boolean A578AA9C3C16B253, ::System::Boolean FB6B143F2B23A0DB, ::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5, ::System::Action_1<::Proto::ApplyClientAuthorityToGroupRsp*>* B211F7802949BF11)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>*, ::System::Boolean, ::System::Boolean, ::Proto::ApplyClientAuthorityReason, ::System::Action_1<::Proto::ApplyClientAuthorityToGroupRsp*>*))((::PBYTE)hIl2Cpp + BE99CDDBB74E97BC_A2F7D3E1E96E34AF_OFFSET))(A8BA3DF72DCA74F3, F23FAD4D6B3AA754, A578AA9C3C16B253, FB6B143F2B23A0DB, ABF0A19B81CAB3C5, B211F7802949BF11);
	}

	static ::System::Void EC5DDEDD71E78C10(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Action_1<::Proto::LockClientAuthorityRsp*>* B211F7802949BF11)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::miHoYo::HYG::Entities::Entity, ::System::Action_1<::Proto::LockClientAuthorityRsp*>*))((::PBYTE)hIl2Cpp + BE99CDDBB74E97BC_EC5DDEDD71E78C10_OFFSET))(A8BA3DF72DCA74F3, EE32B1CCBFAD5A5B, B211F7802949BF11);
	}

	static ::System::Void A02DCE769F992EAB(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::HYGProtoTool::ProtoRef_1<::Proto::SceneIndex*> AADFECC0C76CC952, ::System::UInt32 BC7D76F1C7491BAD, ::System::UInt64 A90A5CDB30352AE8, ::System::Action_1<::Proto::SceneInteractiveActionRespondRsp*>* EC990D453FD826D5)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::HYGProtoTool::ProtoRef_1<::Proto::SceneIndex*>, ::System::UInt32, ::System::UInt64, ::System::Action_1<::Proto::SceneInteractiveActionRespondRsp*>*))((::PBYTE)hIl2Cpp + BE99CDDBB74E97BC_A02DCE769F992EAB_OFFSET))(A8BA3DF72DCA74F3, AADFECC0C76CC952, BC7D76F1C7491BAD, A90A5CDB30352AE8, EC990D453FD826D5);
	}

	static ::System::Void A3D3EEC77C71B2E6(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Action_1<::Proto::ReleaseEntityLockRsp*>* B211F7802949BF11)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::miHoYo::HYG::Entities::Entity, ::System::Action_1<::Proto::ReleaseEntityLockRsp*>*))((::PBYTE)hIl2Cpp + BE99CDDBB74E97BC_A3D3EEC77C71B2E6_OFFSET))(A8BA3DF72DCA74F3, EE32B1CCBFAD5A5B, B211F7802949BF11);
	}

	static ::System::Void AE7148B759E56BCD(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Boolean A578AA9C3C16B253, ::System::Boolean FB6B143F2B23A0DB, ::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5, ::System::Action_1<::Proto::ApplyClientAuthorityRsp*>* B211F7802949BF11)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::miHoYo::HYG::Entities::Entity, ::System::Boolean, ::System::Boolean, ::Proto::ApplyClientAuthorityReason, ::System::Action_1<::Proto::ApplyClientAuthorityRsp*>*))((::PBYTE)hIl2Cpp + BE99CDDBB74E97BC_AE7148B759E56BCD_OFFSET))(A8BA3DF72DCA74F3, EE32B1CCBFAD5A5B, A578AA9C3C16B253, FB6B143F2B23A0DB, ABF0A19B81CAB3C5, B211F7802949BF11);
	}

	static ::System::Boolean AE7148B759E56BCD_1(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>* F23FAD4D6B3AA754, ::System::Boolean A578AA9C3C16B253, ::System::Boolean FB6B143F2B23A0DB, ::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5, ::System::Action_1<::Proto::ApplyClientAuthorityRsp*>* B211F7802949BF11, ::System::Action* A65772D62E42634C)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Network::NetHandler*, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>*, ::System::Boolean, ::System::Boolean, ::Proto::ApplyClientAuthorityReason, ::System::Action_1<::Proto::ApplyClientAuthorityRsp*>*, ::System::Action*))((::PBYTE)hIl2Cpp + BE99CDDBB74E97BC_AE7148B759E56BCD_1_OFFSET))(A8BA3DF72DCA74F3, F23FAD4D6B3AA754, A578AA9C3C16B253, FB6B143F2B23A0DB, ABF0A19B81CAB3C5, B211F7802949BF11, A65772D62E42634C);
	}

	static ::System::Void A41A981CAE485E7F(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::HYGProtoTool::ProtoRef_1<::Proto::SceneIndex*> AADFECC0C76CC952, ::Proto::SceneInteractiveActionStopReason BE4703E6E4BF251B, ::System::Action_1<::Proto::SceneInteractiveActionStopRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::HYGProtoTool::ProtoRef_1<::Proto::SceneIndex*>, ::Proto::SceneInteractiveActionStopReason, ::System::Action_1<::Proto::SceneInteractiveActionStopRsp*>*))((::PBYTE)hIl2Cpp + BE99CDDBB74E97BC_A41A981CAE485E7F_OFFSET))(A8BA3DF72DCA74F3, AADFECC0C76CC952, BE4703E6E4BF251B, B3D271288425E9AB);
	}

	static ::System::Void E281D4B43420312A(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Boolean E7BEE68AB088DF8E, ::System::UInt32 F8D4889105A7BAE0, ::System::Action_1<::Proto::ApplyEntityLockRsp*>* B211F7802949BF11)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::miHoYo::HYG::Entities::Entity, ::System::Boolean, ::System::UInt32, ::System::Action_1<::Proto::ApplyEntityLockRsp*>*))((::PBYTE)hIl2Cpp + BE99CDDBB74E97BC_E281D4B43420312A_OFFSET))(A8BA3DF72DCA74F3, EE32B1CCBFAD5A5B, E7BEE68AB088DF8E, F8D4889105A7BAE0, B211F7802949BF11);
	}

	static ::System::Void EEF4604B2542178A(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Action_1<::Proto::UnLockClientAuthorityRsp*>* B211F7802949BF11)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::miHoYo::HYG::Entities::Entity, ::System::Action_1<::Proto::UnLockClientAuthorityRsp*>*))((::PBYTE)hIl2Cpp + BE99CDDBB74E97BC_EEF4604B2542178A_OFFSET))(A8BA3DF72DCA74F3, EE32B1CCBFAD5A5B, B211F7802949BF11);
	}

	static ::System::Void FF0D9BADC1C89546(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::System::UInt64 A4BB8A870CDE862F, ::System::UInt64 E436AE464A35D3CF, ::System::UInt64 A0A0237E5C257FCA, ::System::Action_1<::Proto::TrainGameJoinRsp*>* B211F7802949BF11, ::System::Action* A65772D62E42634C)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::Action_1<::Proto::TrainGameJoinRsp*>*, ::System::Action*))((::PBYTE)hIl2Cpp + BE99CDDBB74E97BC_FF0D9BADC1C89546_OFFSET))(A8BA3DF72DCA74F3, A4BB8A870CDE862F, E436AE464A35D3CF, A0A0237E5C257FCA, B211F7802949BF11, A65772D62E42634C);
	}

	static ::System::Boolean EBD329898B8EAF2D(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5, ::System::Action_1<::Proto::UnLockClientAuthorityByReasonRsp*>* B211F7802949BF11)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Network::NetHandler*, ::Proto::ApplyClientAuthorityReason, ::System::Action_1<::Proto::UnLockClientAuthorityByReasonRsp*>*))((::PBYTE)hIl2Cpp + BE99CDDBB74E97BC_EBD329898B8EAF2D_OFFSET))(A8BA3DF72DCA74F3, ABF0A19B81CAB3C5, B211F7802949BF11);
	}

	static ::System::Void B2317078C5206CE4(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>* F23FAD4D6B3AA754, ::System::UInt32 E53FEE9B28A1D500, ::System::Action_1<::Proto::KickoutClientAuthorityFromGroupRsp*>* B211F7802949BF11)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>*, ::System::UInt32, ::System::Action_1<::Proto::KickoutClientAuthorityFromGroupRsp*>*))((::PBYTE)hIl2Cpp + BE99CDDBB74E97BC_B2317078C5206CE4_OFFSET))(A8BA3DF72DCA74F3, F23FAD4D6B3AA754, E53FEE9B28A1D500, B211F7802949BF11);
	}

	static ::System::Void BCAE76E4D647A5B5(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::System::UInt32 ACEE1142FD700270, ::System::Boolean A578AA9C3C16B253, ::System::Boolean FB6B143F2B23A0DB, ::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5, ::System::Action_1<::Proto::ApplyClientAuthorityByGroupRsp*>* B211F7802949BF11)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::Proto::ApplyClientAuthorityReason, ::System::Action_1<::Proto::ApplyClientAuthorityByGroupRsp*>*))((::PBYTE)hIl2Cpp + BE99CDDBB74E97BC_BCAE76E4D647A5B5_OFFSET))(A8BA3DF72DCA74F3, ACEE1142FD700270, A578AA9C3C16B253, FB6B143F2B23A0DB, ABF0A19B81CAB3C5, B211F7802949BF11);
	}
};
