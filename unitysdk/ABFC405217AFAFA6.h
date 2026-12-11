#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABFC405217AFAFA6_CellDistanceMetric.h"
#include "unitysdk/ABFC405217AFAFA6_ClusterCostMode.h"
#include "unitysdk/CellRect.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/ABFC405217AFAFA6_A30D6D5EE5EB6189.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define ABFC405217AFAFA6_A13FF5BA40DF8553_OFFSET UNITYSDK_OFFSET(0x870A6D0)
#define ABFC405217AFAFA6_A23872D44DFFBB8C_OFFSET UNITYSDK_OFFSET(0x870BC60)
#define ABFC405217AFAFA6_A2DF66E8C6C7E1A2_OFFSET UNITYSDK_OFFSET(0x870C1A0)
#define ABFC405217AFAFA6_AB4AB6854ADB7F6A_OFFSET UNITYSDK_OFFSET(0x870BDE0)
#define ABFC405217AFAFA6_B0AD854DB9D69A03_OFFSET UNITYSDK_OFFSET(0x870BEF0)
#define ABFC405217AFAFA6_B2B83762F90E10EB_OFFSET UNITYSDK_OFFSET(0x870B5A0)
#define ABFC405217AFAFA6_B548849A53A7D9F6_OFFSET UNITYSDK_OFFSET(0x870B0A0)
#define ABFC405217AFAFA6_BB5AC8B879E71BC7_OFFSET UNITYSDK_OFFSET(0x870BB40)
#define ABFC405217AFAFA6_BE742D52B0E15906_OFFSET UNITYSDK_OFFSET(0x870D790)
#define ABFC405217AFAFA6_E16C9E7CC52E5E63_OFFSET UNITYSDK_OFFSET(0x870D560)
#define ABFC405217AFAFA6_E5C9FBB98900D268_OFFSET UNITYSDK_OFFSET(0x870D010)
#define ABFC405217AFAFA6_E756BC2BC7401A05_OFFSET UNITYSDK_OFFSET(0x870A980)
#define ABFC405217AFAFA6_EB180620C5844BB0_OFFSET UNITYSDK_OFFSET(0x870B200)
#define ABFC405217AFAFA6_EB589AD4786EC8DC_OFFSET UNITYSDK_OFFSET(0x870BD50)
#define ABFC405217AFAFA6_ECE15C58037E3D32_OFFSET UNITYSDK_OFFSET(0x870A460)
#define ABFC405217AFAFA6_EDE1A80D880A0D23_OFFSET UNITYSDK_OFFSET(0x870BF30)
#define ABFC405217AFAFA6_F01C9961960E813D_OFFSET UNITYSDK_OFFSET(0x870CC30)
#define ABFC405217AFAFA6_F2F6C2429393B0A5_OFFSET UNITYSDK_OFFSET(0x870D6B0)
#define ABFC405217AFAFA6_F34FACFE84EAAACB_OFFSET UNITYSDK_OFFSET(0x870DB80)
#define ABFC405217AFAFA6_F5FDB4D03161FF4A_OFFSET UNITYSDK_OFFSET(0x870C260)
#define ABFC405217AFAFA6_F809930E75DD9D3E_OFFSET UNITYSDK_OFFSET(0x870B3A0)
#define ABFC405217AFAFA6_F9EDC67622E06F4F_OFFSET UNITYSDK_OFFSET(0x870BD90)
#define ABFC405217AFAFA6_FB626262117BEA9C_OFFSET UNITYSDK_OFFSET(0x870D490)
#define ABFC405217AFAFA6_FDE8E13ADA092C6F_OFFSET UNITYSDK_OFFSET(0x870ADE0)
#define ABFC405217AFAFA6_FEFDF04CD6933F60_OFFSET UNITYSDK_OFFSET(0x870AD90)
#define ABFC405217AFAFA6__CCTOR_OFFSET UNITYSDK_OFFSET(0x870DCB0)
#define ABFC405217AFAFA6__CTOR_OFFSET UNITYSDK_OFFSET(0x8709FB0)

inline static constexpr unsigned int ABFC405217AFAFA6_TypeDefinitionIndex = 19101;

class ABFC405217AFAFA6 : public ::System::Object
{
public:
	static ::Il2CppArray<::UnityEngine::Vector2Int>** StaticGet_B229DA199C9666B0()
	{
		return (::Il2CppArray<::UnityEngine::Vector2Int>**)Il2CppClass::FromTypeDefinitionIndex(ABFC405217AFAFA6_TypeDefinitionIndex)->GetStaticField(0x6540, 2);
	}
	static ::ABFC405217AFAFA6_ClusterCostMode* StaticGet_BD99634F333E1459()
	{
		return (::ABFC405217AFAFA6_ClusterCostMode*)Il2CppClass::FromTypeDefinitionIndex(ABFC405217AFAFA6_TypeDefinitionIndex)->GetStaticField(0x54D4, 1);
	}
	static ::ABFC405217AFAFA6_CellDistanceMetric* StaticGet_BF253D01CDA7BF7A()
	{
		return (::ABFC405217AFAFA6_CellDistanceMetric*)Il2CppClass::FromTypeDefinitionIndex(ABFC405217AFAFA6_TypeDefinitionIndex)->GetStaticField(0x54D8, 1);
	}
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* EB901355764D8CC7; // 0x10
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* ACC57D1C6F0C8344; // 0x18
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::Entity, ::System::Int32>* F4A527E36C2179E9; // 0x20
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* EC36372F4A97F001; // 0x28
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* BB1AD06BF606DB92; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* B7DE8C6DB12E5991; // 0x38
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* A66B69323482C59B; // 0x40
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* B1E2C07C24F5A7D2; // 0x48
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector2Int, ::miHoYo::HYG::Entities::Entity>* FC10EE96771361CA; // 0x50
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::Entity, ::CellRect>* FF7DDB04A9C7425B; // 0x58
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* F63B6CD08394E42D; // 0x60
	::System::Collections::Generic::List_1<::System::Object*>* E627B6BB1CFBA5FC; // 0x68
	::Il2CppArray<::miHoYo::HYG::Entities::Entity>* ACE7A555176A0232; // 0x70
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* B7B70ECC650B5EFE; // 0x78
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::Entity, ::System::Int32>* B9C2B043478E86BB; // 0x80
	::System::Boolean E6B4565FCAEF737F; // 0x88
	::System::Byte _padding0[0x3];
	::CellRect B6FFACF5951D0155; // 0x8C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABFC405217AFAFA6__CCTOR_OFFSET))();
	}

	::System::Boolean ECE15C58037E3D32(::System::Int32& E4858B548522F42B, ::CellRect& F3D8D033CD043A03, ::System::Boolean EE8D66761C6BD80F, ::System::UInt64 B16128CD1B46A75D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32&, ::CellRect&, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_ECE15C58037E3D32_OFFSET))(this, E4858B548522F42B, F3D8D033CD043A03, EE8D66761C6BD80F, B16128CD1B46A75D);
	}

	static ::System::Void FEFDF04CD6933F60(::ABFC405217AFAFA6_ClusterCostMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::ABFC405217AFAFA6_ClusterCostMode))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_FEFDF04CD6933F60_OFFSET))(E195662459BB85EA);
	}

	static ::System::Boolean FDE8E13ADA092C6F(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::CellRect& A4839AC50D3D9F80)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::CellRect&))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_FDE8E13ADA092C6F_OFFSET))(EE32B1CCBFAD5A5B, A4839AC50D3D9F80);
	}

	static ::UnityEngine::Vector2Int B548849A53A7D9F6(::CellRect& F3D8D033CD043A03, ::System::Int32 A49D34EC4D431153)
	{
		return ((::UnityEngine::Vector2Int(*)(::CellRect&, ::System::Int32))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_B548849A53A7D9F6_OFFSET))(F3D8D033CD043A03, A49D34EC4D431153);
	}

	::System::Void EB180620C5844BB0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_EB180620C5844BB0_OFFSET))(this);
	}

	::System::Void F809930E75DD9D3E(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManager*))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_F809930E75DD9D3E_OFFSET))(this, E2A68BFF96216418);
	}

	::System::Int32 B2B83762F90E10EB(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_B2B83762F90E10EB_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	static ::System::Void A23872D44DFFBB8C(::CellRect& BF834F5665C88EA2, ::CellRect& E127E220E7FA5ED0, ::System::Int32& E931BBAA242372D4, ::System::Int32& F662D89403ECFF8A)
	{
		return ((::System::Void(*)(::CellRect&, ::CellRect&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_A23872D44DFFBB8C_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E931BBAA242372D4, F662D89403ECFF8A);
	}

	static ::ABFC405217AFAFA6_CellDistanceMetric EB589AD4786EC8DC()
	{
		return ((::ABFC405217AFAFA6_CellDistanceMetric(*)())((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_EB589AD4786EC8DC_OFFSET))();
	}

	static ::System::Void F9EDC67622E06F4F(::ABFC405217AFAFA6_CellDistanceMetric E195662459BB85EA)
	{
		return ((::System::Void(*)(::ABFC405217AFAFA6_CellDistanceMetric))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_F9EDC67622E06F4F_OFFSET))(E195662459BB85EA);
	}

	::System::Void A13FF5BA40DF8553(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_A13FF5BA40DF8553_OFFSET))(this, A49D34EC4D431153);
	}

	static ::System::Int32 AB4AB6854ADB7F6A(::CellRect& E06BE1C1951878ED)
	{
		return ((::System::Int32(*)(::CellRect&))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_AB4AB6854ADB7F6A_OFFSET))(E06BE1C1951878ED);
	}

	static ::ABFC405217AFAFA6_ClusterCostMode B0AD854DB9D69A03()
	{
		return ((::ABFC405217AFAFA6_ClusterCostMode(*)())((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_B0AD854DB9D69A03_OFFSET))();
	}

	::System::Boolean BB5AC8B879E71BC7(::UnityEngine::Vector2Int ED5DAD3D97B5AF89, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_BB5AC8B879E71BC7_OFFSET))(this, ED5DAD3D97B5AF89, EE32B1CCBFAD5A5B);
	}

	::System::Int32 EDE1A80D880A0D23(::miHoYo::HYG::Entities::Entity F26A2B93950A355B, ::System::Int32 A0E13D8DA0126E8F, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* EA13C58BA9EA889D, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* AC2C1723652D5D97)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Int32, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_EDE1A80D880A0D23_OFFSET))(this, F26A2B93950A355B, A0E13D8DA0126E8F, EA13C58BA9EA889D, AC2C1723652D5D97);
	}

	::System::Void E756BC2BC7401A05(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Int32 FA66E9B34EE3D92E, ::System::Int32& E4858B548522F42B, ::CellRect& F3D8D033CD043A03, ::System::Boolean EE8D66761C6BD80F, ::System::UInt64 B16128CD1B46A75D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Int32, ::System::Int32&, ::CellRect&, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_E756BC2BC7401A05_OFFSET))(this, EE32B1CCBFAD5A5B, FA66E9B34EE3D92E, E4858B548522F42B, F3D8D033CD043A03, EE8D66761C6BD80F, B16128CD1B46A75D);
	}

	::System::Void FB626262117BEA9C(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* AC2C1723652D5D97)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_FB626262117BEA9C_OFFSET))(this, AC2C1723652D5D97);
	}

	static ::System::Int32 E16C9E7CC52E5E63(::System::Int32 E931BBAA242372D4, ::System::Int32 F662D89403ECFF8A)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_E16C9E7CC52E5E63_OFFSET))(E931BBAA242372D4, F662D89403ECFF8A);
	}

	static ::System::Int32 F2F6C2429393B0A5(::CellRect& F3D8D033CD043A03)
	{
		return ((::System::Int32(*)(::CellRect&))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_F2F6C2429393B0A5_OFFSET))(F3D8D033CD043A03);
	}

	::System::Int32 BE742D52B0E15906(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E9DFD71743DB01A3, ::System::Int32 BE821AEA28752116, ::System::Int32 A8641AFB2F850245, ::CellRect& F3D8D033CD043A03, ::System::Boolean EE8D66761C6BD80F, ::System::UInt64 B16128CD1B46A75D, ::System::Int32 A0E13D8DA0126E8F)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*, ::System::Int32, ::System::Int32, ::CellRect&, ::System::Boolean, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_BE742D52B0E15906_OFFSET))(this, E9DFD71743DB01A3, BE821AEA28752116, A8641AFB2F850245, F3D8D033CD043A03, EE8D66761C6BD80F, B16128CD1B46A75D, A0E13D8DA0126E8F);
	}

	::System::UInt64 A2DF66E8C6C7E1A2(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_A2DF66E8C6C7E1A2_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::ABFC405217AFAFA6_A30D6D5EE5EB6189 E5C9FBB98900D268(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::CellRect& F3D8D033CD043A03, ::System::Boolean EE8D66761C6BD80F)
	{
		return ((::ABFC405217AFAFA6_A30D6D5EE5EB6189(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::CellRect&, ::System::Boolean))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_E5C9FBB98900D268_OFFSET))(this, EE32B1CCBFAD5A5B, F3D8D033CD043A03, EE8D66761C6BD80F);
	}

	::System::Void F5FDB4D03161FF4A(::System::UInt64 B16128CD1B46A75D)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_F5FDB4D03161FF4A_OFFSET))(this, B16128CD1B46A75D);
	}

	::System::Int32 F01C9961960E813D(::CellRect& F3D8D033CD043A03, ::System::Boolean EE8D66761C6BD80F, ::System::UInt64 B16128CD1B46A75D, ::System::Int32 A0E13D8DA0126E8F, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* B312F7E24B487FD6)
	{
		return ((::System::Int32(*)(::PVOID, ::CellRect&, ::System::Boolean, ::System::UInt64, ::System::Int32, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_F01C9961960E813D_OFFSET))(this, F3D8D033CD043A03, EE8D66761C6BD80F, B16128CD1B46A75D, A0E13D8DA0126E8F, B312F7E24B487FD6);
	}

	::System::Boolean F34FACFE84EAAACB(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::CellRect& A4839AC50D3D9F80)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::CellRect&))((::PBYTE)hIl2Cpp + ABFC405217AFAFA6_F34FACFE84EAAACB_OFFSET))(this, EE32B1CCBFAD5A5B, A4839AC50D3D9F80);
	}
};
