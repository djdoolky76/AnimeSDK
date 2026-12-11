#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityManager_RepCmptPair.h"

class B41737C117CCF050;
namespace Proto { class RepEntityDelta; }
namespace Proto { class RepEntitySnapshot; }
namespace Proto { class SyncClientAuthorityEntityDeltaReq; }
namespace Proto { class SyncClientAuthorityEntitySnapshotReq; }
namespace System { class Random; }
namespace System { class String; }
namespace System { class Type; }
namespace miHoYo::HYG { class IRepSerializer; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities { class EntityManager_RepUnit; }

#define B731A32526F5425E_A32E070ECB681A77_OFFSET UNITYSDK_OFFSET(0xBBBFFA0)
#define B731A32526F5425E_A638EBEBBB4169F6_OFFSET UNITYSDK_OFFSET(0xBBB96F0)
#define B731A32526F5425E_A82B2AB08449CE74_OFFSET UNITYSDK_OFFSET(0xBBBB030)
#define B731A32526F5425E_A8E17F6DFA8AA65A_OFFSET UNITYSDK_OFFSET(0xBBBD270)
#define B731A32526F5425E_AB1312C451671143_OFFSET UNITYSDK_OFFSET(0xBBC07F0)
#define B731A32526F5425E_B1F5A25757E1BC23_OFFSET UNITYSDK_OFFSET(0xBBBC2B0)
#define B731A32526F5425E_B44261060C21B5EC_OFFSET UNITYSDK_OFFSET(0xBBBE0F0)
#define B731A32526F5425E_B4570CAC65607A03_OFFSET UNITYSDK_OFFSET(0xBBBCFD0)
#define B731A32526F5425E_B733EFF0BD85B4E4_OFFSET UNITYSDK_OFFSET(0xBBB8FA0)
#define B731A32526F5425E_B80FDD600C018FA4_OFFSET UNITYSDK_OFFSET(0xBBBDEB0)
#define B731A32526F5425E_BD1EB9AC781A7280_OFFSET UNITYSDK_OFFSET(0xBBBE9D0)
#define B731A32526F5425E_BF00A3EBBBD89BC9_OFFSET UNITYSDK_OFFSET(0xBBBF210)
#define B731A32526F5425E_E0E02A38B6BE25AA_OFFSET UNITYSDK_OFFSET(0xBBBF4C0)
#define B731A32526F5425E_E20B6084CBCF3240_OFFSET UNITYSDK_OFFSET(0xBBBECD0)
#define B731A32526F5425E_E78DDD18728E4ED3_OFFSET UNITYSDK_OFFSET(0xBBC0C80)
#define B731A32526F5425E_E851F6771EC33B1A_1_OFFSET UNITYSDK_OFFSET(0xBBBF5F0)
#define B731A32526F5425E_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xBBB9C10)
#define B731A32526F5425E_EF5134CD7536FA2A_OFFSET UNITYSDK_OFFSET(0xBBBCB40)
#define B731A32526F5425E_F3A2904B4ADAB0E6_OFFSET UNITYSDK_OFFSET(0xBBBF380)
#define B731A32526F5425E_F3B40E7B51119D9E_OFFSET UNITYSDK_OFFSET(0xBBC14C0)
#define B731A32526F5425E_F45E3D6BDE5401B7_OFFSET UNITYSDK_OFFSET(0xBBC0430)
#define B731A32526F5425E_F7F515651D0D45B5_OFFSET UNITYSDK_OFFSET(0xBBBFD40)
#define B731A32526F5425E_FA55C0B19B6422DD_OFFSET UNITYSDK_OFFSET(0xBBBD120)
#define B731A32526F5425E_FA6A3997944F7235_OFFSET UNITYSDK_OFFSET(0xBBBF110)
#define B731A32526F5425E_FD2591525693BBDA_OFFSET UNITYSDK_OFFSET(0xBBBC160)
#define B731A32526F5425E_FF496AD0DDEE0F5D_OFFSET UNITYSDK_OFFSET(0xBBBF880)
#define B731A32526F5425E__CCTOR_OFFSET UNITYSDK_OFFSET(0xBBC1470)

inline static constexpr unsigned int B731A32526F5425E_TypeDefinitionIndex = 10221;

class B731A32526F5425E : public ::System::Object
{
public:
	static ::System::Random** StaticGet_A8C739343724E11B()
	{
		return (::System::Random**)Il2CppClass::FromTypeDefinitionIndex(B731A32526F5425E_TypeDefinitionIndex)->GetStaticField(0xD040, 2);
	}
	static ::System::Boolean* StaticGet_ADCAE27769D535F6()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B731A32526F5425E_TypeDefinitionIndex)->GetStaticField(0x830D, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B731A32526F5425E__CCTOR_OFFSET))();
	}

	static ::System::Boolean B733EFF0BD85B4E4(::miHoYo::HYG::Entities::EntityManager_RepUnit* F3832CD45C0F8187, ::miHoYo::HYG::Entities::EntityManager_RepCmptPair& B5F796F7A9D66D82, ::Il2CppArray<::System::Byte>* A4B9D9E250027540, ::System::Int32 A766843D968F3F74, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityManager_RepUnit*, ::miHoYo::HYG::Entities::EntityManager_RepCmptPair&, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + B731A32526F5425E_B733EFF0BD85B4E4_OFFSET))(F3832CD45C0F8187, B5F796F7A9D66D82, A4B9D9E250027540, A766843D968F3F74, BF2D9C596B514F72);
	}

	static ::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::Entities::EntityManager_RepUnit* E8A4551721709E03, ::Proto::SyncClientAuthorityEntityDeltaReq* E81EDDA2E9A67668, ::B41737C117CCF050* A645D600EC35B1B2, ::System::Boolean B0AE2F59CA74213B)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityManager_RepUnit*, ::Proto::SyncClientAuthorityEntityDeltaReq*, ::B41737C117CCF050*, ::System::Boolean))((::PBYTE)hIl2Cpp + B731A32526F5425E_E851F6771EC33B1A_OFFSET))(E8A4551721709E03, E81EDDA2E9A67668, A645D600EC35B1B2, B0AE2F59CA74213B);
	}

	static ::System::Boolean FD2591525693BBDA(::miHoYo::HYG::Entities::EntityManager_RepCmptPair& B5F796F7A9D66D82, ::System::Double A36E8D29636E6BBD)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityManager_RepCmptPair&, ::System::Double))((::PBYTE)hIl2Cpp + B731A32526F5425E_FD2591525693BBDA_OFFSET))(B5F796F7A9D66D82, A36E8D29636E6BBD);
	}

	static ::System::Void B1F5A25757E1BC23(::Proto::RepEntitySnapshot* A546F8ECDE6F0EBB, ::miHoYo::HYG::IRepSerializer* A729875DF9D84702)
	{
		return ((::System::Void(*)(::Proto::RepEntitySnapshot*, ::miHoYo::HYG::IRepSerializer*))((::PBYTE)hIl2Cpp + B731A32526F5425E_B1F5A25757E1BC23_OFFSET))(A546F8ECDE6F0EBB, A729875DF9D84702);
	}

	static ::System::Void EF5134CD7536FA2A(::miHoYo::HYG::Entities::EntityManager_RepUnit* F3832CD45C0F8187, ::miHoYo::HYG::Entities::EntityManager_RepCmptPair& B5F796F7A9D66D82, ::Il2CppArray<::System::Byte>* A4B9D9E250027540, ::System::Int32 A766843D968F3F74)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::EntityManager_RepUnit*, ::miHoYo::HYG::Entities::EntityManager_RepCmptPair&, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + B731A32526F5425E_EF5134CD7536FA2A_OFFSET))(F3832CD45C0F8187, B5F796F7A9D66D82, A4B9D9E250027540, A766843D968F3F74);
	}

	static ::System::Void A8E17F6DFA8AA65A(::miHoYo::HYG::Entities::EntityManager_RepUnit* F3832CD45C0F8187, ::miHoYo::HYG::Entities::EntityManager_RepCmptPair& B5F796F7A9D66D82, ::Il2CppArray<::System::Byte>* A4B9D9E250027540, ::System::Int32 A766843D968F3F74)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::EntityManager_RepUnit*, ::miHoYo::HYG::Entities::EntityManager_RepCmptPair&, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + B731A32526F5425E_A8E17F6DFA8AA65A_OFFSET))(F3832CD45C0F8187, B5F796F7A9D66D82, A4B9D9E250027540, A766843D968F3F74);
	}

	static ::System::Void FA6A3997944F7235(::miHoYo::HYG::Entities::EntityManager_RepCmptPair& B5F796F7A9D66D82, ::Il2CppArray<::System::Byte>* FB7E3A88246FD4A5, ::System::Int32 E79DE4D13BA0C0E0)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::EntityManager_RepCmptPair&, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + B731A32526F5425E_FA6A3997944F7235_OFFSET))(B5F796F7A9D66D82, FB7E3A88246FD4A5, E79DE4D13BA0C0E0);
	}

	static ::System::Void B4570CAC65607A03(::miHoYo::HYG::Entities::EntityManager_RepCmptPair& B5F796F7A9D66D82)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::EntityManager_RepCmptPair&))((::PBYTE)hIl2Cpp + B731A32526F5425E_B4570CAC65607A03_OFFSET))(B5F796F7A9D66D82);
	}

	static ::System::Boolean FA55C0B19B6422DD(::miHoYo::HYG::Entities::EntityManager_RepUnit* F3832CD45C0F8187, ::miHoYo::HYG::Entities::EntityManager_RepCmptPair& B5F796F7A9D66D82)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityManager_RepUnit*, ::miHoYo::HYG::Entities::EntityManager_RepCmptPair&))((::PBYTE)hIl2Cpp + B731A32526F5425E_FA55C0B19B6422DD_OFFSET))(F3832CD45C0F8187, B5F796F7A9D66D82);
	}

	static ::System::UInt32 F3A2904B4ADAB0E6(::miHoYo::HYG::Entities::EntityManager_RepUnit* F3832CD45C0F8187, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::UInt32(*)(::miHoYo::HYG::Entities::EntityManager_RepUnit*, ::System::Int32))((::PBYTE)hIl2Cpp + B731A32526F5425E_F3A2904B4ADAB0E6_OFFSET))(F3832CD45C0F8187, A49D34EC4D431153);
	}

	static ::System::Void BF00A3EBBBD89BC9(::miHoYo::HYG::Entities::EntityManager_RepCmptPair& B5F796F7A9D66D82, ::Il2CppArray<::System::Byte>* FB7E3A88246FD4A5, ::System::Int32 E79DE4D13BA0C0E0)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::EntityManager_RepCmptPair&, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + B731A32526F5425E_BF00A3EBBBD89BC9_OFFSET))(B5F796F7A9D66D82, FB7E3A88246FD4A5, E79DE4D13BA0C0E0);
	}

	static ::System::Boolean B44261060C21B5EC(::miHoYo::HYG::Entities::EntityManager_RepUnit* F3832CD45C0F8187, ::miHoYo::HYG::Entities::EntityManager_RepCmptPair& B5F796F7A9D66D82, ::Il2CppArray<::System::Byte>* A4B9D9E250027540, ::System::Int32 A766843D968F3F74, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityManager_RepUnit*, ::miHoYo::HYG::Entities::EntityManager_RepCmptPair&, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + B731A32526F5425E_B44261060C21B5EC_OFFSET))(F3832CD45C0F8187, B5F796F7A9D66D82, A4B9D9E250027540, A766843D968F3F74, BF2D9C596B514F72);
	}

	static ::System::String* B80FDD600C018FA4(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A766843D968F3F74)
	{
		return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + B731A32526F5425E_B80FDD600C018FA4_OFFSET))(E3FEC88589E9A39C, A766843D968F3F74);
	}

	static ::System::Int32 E0E02A38B6BE25AA(::miHoYo::HYG::Entities::EntityManager_RepUnit* F3832CD45C0F8187, ::System::Int32 F9BF7655BDE94CA2)
	{
		return ((::System::Int32(*)(::miHoYo::HYG::Entities::EntityManager_RepUnit*, ::System::Int32))((::PBYTE)hIl2Cpp + B731A32526F5425E_E0E02A38B6BE25AA_OFFSET))(F3832CD45C0F8187, F9BF7655BDE94CA2);
	}

	static ::System::Boolean E851F6771EC33B1A_1(::miHoYo::HYG::Entities::EntityManager_RepUnit* E8A4551721709E03, ::Proto::SyncClientAuthorityEntityDeltaReq* E81EDDA2E9A67668)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityManager_RepUnit*, ::Proto::SyncClientAuthorityEntityDeltaReq*))((::PBYTE)hIl2Cpp + B731A32526F5425E_E851F6771EC33B1A_1_OFFSET))(E8A4551721709E03, E81EDDA2E9A67668);
	}

	static ::Proto::RepEntityDelta* FF496AD0DDEE0F5D(::miHoYo::HYG::IRepSerializer* E840D415314A6831, ::miHoYo::HYG::RepSerializeContext* EB5D67F84B9A0C6D, ::miHoYo::HYG::RepSerializeContext*& A8A611BD234705D5)
	{
		return ((::Proto::RepEntityDelta*(*)(::miHoYo::HYG::IRepSerializer*, ::miHoYo::HYG::RepSerializeContext*, ::miHoYo::HYG::RepSerializeContext*&))((::PBYTE)hIl2Cpp + B731A32526F5425E_FF496AD0DDEE0F5D_OFFSET))(E840D415314A6831, EB5D67F84B9A0C6D, A8A611BD234705D5);
	}

	static ::System::Void F7F515651D0D45B5(::miHoYo::HYG::Entities::EntityManager_RepUnit* F3832CD45C0F8187, ::System::Int32 A49D34EC4D431153, ::System::UInt32 ECBB38FD90D66ED5, ::miHoYo::HYG::Entities::EntityManager_RepCmptPair& EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::EntityManager_RepUnit*, ::System::Int32, ::System::UInt32, ::miHoYo::HYG::Entities::EntityManager_RepCmptPair&))((::PBYTE)hIl2Cpp + B731A32526F5425E_F7F515651D0D45B5_OFFSET))(F3832CD45C0F8187, A49D34EC4D431153, ECBB38FD90D66ED5, EA4F97DD668BF1E6);
	}

	static ::System::Void BD1EB9AC781A7280(::miHoYo::HYG::Entities::EntityManager_RepUnit* F3832CD45C0F8187, ::miHoYo::HYG::Entities::EntityManager_RepCmptPair& B5F796F7A9D66D82, ::Il2CppArray<::System::Byte>* A4B9D9E250027540, ::System::Int32 A766843D968F3F74)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::EntityManager_RepUnit*, ::miHoYo::HYG::Entities::EntityManager_RepCmptPair&, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + B731A32526F5425E_BD1EB9AC781A7280_OFFSET))(F3832CD45C0F8187, B5F796F7A9D66D82, A4B9D9E250027540, A766843D968F3F74);
	}

	static ::System::Void A32E070ECB681A77(::Proto::RepEntityDelta* E0560CB499F3B73F, ::miHoYo::HYG::Entities::EntityManager_RepUnit* F3832CD45C0F8187)
	{
		return ((::System::Void(*)(::Proto::RepEntityDelta*, ::miHoYo::HYG::Entities::EntityManager_RepUnit*))((::PBYTE)hIl2Cpp + B731A32526F5425E_A32E070ECB681A77_OFFSET))(E0560CB499F3B73F, F3832CD45C0F8187);
	}

	static ::Proto::RepEntitySnapshot* F45E3D6BDE5401B7(::miHoYo::HYG::IRepSerializer* E840D415314A6831)
	{
		return ((::Proto::RepEntitySnapshot*(*)(::miHoYo::HYG::IRepSerializer*))((::PBYTE)hIl2Cpp + B731A32526F5425E_F45E3D6BDE5401B7_OFFSET))(E840D415314A6831);
	}

	static ::System::Void AB1312C451671143(::Proto::RepEntitySnapshot* B9350F24E00CC3FF, ::miHoYo::HYG::Entities::EntityManager_RepUnit* F3832CD45C0F8187)
	{
		return ((::System::Void(*)(::Proto::RepEntitySnapshot*, ::miHoYo::HYG::Entities::EntityManager_RepUnit*))((::PBYTE)hIl2Cpp + B731A32526F5425E_AB1312C451671143_OFFSET))(B9350F24E00CC3FF, F3832CD45C0F8187);
	}

	static ::System::Void E78DDD18728E4ED3(::Proto::RepEntityDelta* E31D7B77C2E4D63C, ::miHoYo::HYG::IRepSerializer* A729875DF9D84702)
	{
		return ((::System::Void(*)(::Proto::RepEntityDelta*, ::miHoYo::HYG::IRepSerializer*))((::PBYTE)hIl2Cpp + B731A32526F5425E_E78DDD18728E4ED3_OFFSET))(E31D7B77C2E4D63C, A729875DF9D84702);
	}

	static ::System::Boolean A638EBEBBB4169F6(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::System::Int32 F9BF7655BDE94CA2, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::RepSerializeContext*, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + B731A32526F5425E_A638EBEBBB4169F6_OFFSET))(B3A520062982CAA4, F9BF7655BDE94CA2, BF2D9C596B514F72);
	}

	static ::System::Boolean E20B6084CBCF3240(::miHoYo::HYG::Entities::EntityManager_RepUnit* F3832CD45C0F8187, ::miHoYo::HYG::Entities::EntityManager_RepCmptPair& B5F796F7A9D66D82, ::Il2CppArray<::System::Byte>* A4B9D9E250027540, ::System::Int32 A766843D968F3F74, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityManager_RepUnit*, ::miHoYo::HYG::Entities::EntityManager_RepCmptPair&, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + B731A32526F5425E_E20B6084CBCF3240_OFFSET))(F3832CD45C0F8187, B5F796F7A9D66D82, A4B9D9E250027540, A766843D968F3F74, BF2D9C596B514F72);
	}

	static ::System::Void A82B2AB08449CE74(::System::Type* A446996F50BA2D0B, ::miHoYo::HYG::RepSerializeContext* A09A8FA72171A934, ::miHoYo::HYG::RepSerializeContext* E31D7B77C2E4D63C, ::miHoYo::HYG::RepSerializeContext* A041821EAE2E4922)
	{
		return ((::System::Void(*)(::System::Type*, ::miHoYo::HYG::RepSerializeContext*, ::miHoYo::HYG::RepSerializeContext*, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B731A32526F5425E_A82B2AB08449CE74_OFFSET))(A446996F50BA2D0B, A09A8FA72171A934, E31D7B77C2E4D63C, A041821EAE2E4922);
	}

	static ::System::Void F3B40E7B51119D9E(::miHoYo::HYG::Entities::EntityManager_RepUnit* E8A4551721709E03, ::Proto::SyncClientAuthorityEntitySnapshotReq* E81EDDA2E9A67668, ::System::Boolean B0AE2F59CA74213B)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::EntityManager_RepUnit*, ::Proto::SyncClientAuthorityEntitySnapshotReq*, ::System::Boolean))((::PBYTE)hIl2Cpp + B731A32526F5425E_F3B40E7B51119D9E_OFFSET))(E8A4551721709E03, E81EDDA2E9A67668, B0AE2F59CA74213B);
	}
};
