#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/FollowJumpDispatchResult.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowBackend.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRole.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"
#include "unitysdk/A901386E0A7D206C.h"
#include "unitysdk/B6940EFC5C0B766E.h"
#include "unitysdk/FE6E37CDF1423970.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/FollowRuntimeBase_PathHistory.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class E0603E2B68EC600F;
class ED08B837D91736A4;
class F121F9F2A6C185C5;
class F53DEE49DEED2299;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities { class FollowRuntimeBase; }

#define E073C284DA2BD21D_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xCC17CD0)
#define E073C284DA2BD21D_A082FE49E98DFE7A_OFFSET UNITYSDK_OFFSET(0xCC1A180)
#define E073C284DA2BD21D_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xCC19C90)
#define E073C284DA2BD21D_A12779460F3D6E17_OFFSET UNITYSDK_OFFSET(0xCC19E80)
#define E073C284DA2BD21D_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xCC19E90)
#define E073C284DA2BD21D_A13697FE5D676D50_OFFSET UNITYSDK_OFFSET(0xCC15850)
#define E073C284DA2BD21D_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xCC145F0)
#define E073C284DA2BD21D_A3E31229549D71F8_OFFSET UNITYSDK_OFFSET(0xCC17BA0)
#define E073C284DA2BD21D_A523419F5095A686_OFFSET UNITYSDK_OFFSET(0xCC16230)
#define E073C284DA2BD21D_A651E44AE9AAE800_OFFSET UNITYSDK_OFFSET(0xCC19700)
#define E073C284DA2BD21D_A68722949C2EBAAF_OFFSET UNITYSDK_OFFSET(0xCC15B70)
#define E073C284DA2BD21D_A6BE46F4D7530900_OFFSET UNITYSDK_OFFSET(0xCC17B90)
#define E073C284DA2BD21D_A6C83A2E696A455F_OFFSET UNITYSDK_OFFSET(0xCC15A90)
#define E073C284DA2BD21D_A70803C36D077F3B_OFFSET UNITYSDK_OFFSET(0xCBFD4D0)
#define E073C284DA2BD21D_A7709D74D347E985_OFFSET UNITYSDK_OFFSET(0xCC164B0)
#define E073C284DA2BD21D_A9915AC7BBFD04FE_OFFSET UNITYSDK_OFFSET(0xCC155B0)
#define E073C284DA2BD21D_AA1DEDB27B9DB934_OFFSET UNITYSDK_OFFSET(0xCC19B20)
#define E073C284DA2BD21D_AC98DCC4459F3489_OFFSET UNITYSDK_OFFSET(0xCC146C0)
#define E073C284DA2BD21D_ACA8EC4651071846_OFFSET UNITYSDK_OFFSET(0xCC17E40)
#define E073C284DA2BD21D_ACBA6B8AC92046DC_OFFSET UNITYSDK_OFFSET(0xCC18E00)
#define E073C284DA2BD21D_ACBB01FD13AF257F_OFFSET UNITYSDK_OFFSET(0xCC1A880)
#define E073C284DA2BD21D_AF83A8DD118FAAE5_OFFSET UNITYSDK_OFFSET(0xCC154A0)
#define E073C284DA2BD21D_B22208DE36F06315_OFFSET UNITYSDK_OFFSET(0xCC1ADB0)
#define E073C284DA2BD21D_B280A0E068E66641_OFFSET UNITYSDK_OFFSET(0xCC15190)
#define E073C284DA2BD21D_B37224679938A184_OFFSET UNITYSDK_OFFSET(0xCC1A3B0)
#define E073C284DA2BD21D_B40182F35309B944_OFFSET UNITYSDK_OFFSET(0xCC1AF50)
#define E073C284DA2BD21D_B498DFF68FED2559_OFFSET UNITYSDK_OFFSET(0xCC18BF0)
#define E073C284DA2BD21D_B5E81D99B5B4D0F4_OFFSET UNITYSDK_OFFSET(0xCC19610)
#define E073C284DA2BD21D_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCC18F90)
#define E073C284DA2BD21D_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xCC15580)
#define E073C284DA2BD21D_B6C131576DA392BB_OFFSET UNITYSDK_OFFSET(0xCC18D10)
#define E073C284DA2BD21D_B717781E3EB41A41_OFFSET UNITYSDK_OFFSET(0xCC19A40)
#define E073C284DA2BD21D_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xCC18000)
#define E073C284DA2BD21D_B83A596AD83AA36B_OFFSET UNITYSDK_OFFSET(0xCC1B3C0)
#define E073C284DA2BD21D_B8B80462F110A696_OFFSET UNITYSDK_OFFSET(0xCC18010)
#define E073C284DA2BD21D_BA86B333879399C7_OFFSET UNITYSDK_OFFSET(0xCC19560)
#define E073C284DA2BD21D_BAE2E529A56024C3_OFFSET UNITYSDK_OFFSET(0xCC19A80)
#define E073C284DA2BD21D_BB4C4F62A016DF98_OFFSET UNITYSDK_OFFSET(0xCC1B3D0)
#define E073C284DA2BD21D_BC86D47DA7C698D8_OFFSET UNITYSDK_OFFSET(0xCC14600)
#define E073C284DA2BD21D_BC937D9E23F7D8AB_OFFSET UNITYSDK_OFFSET(0xCC1B180)
#define E073C284DA2BD21D_BCF32073AC015D5F_OFFSET UNITYSDK_OFFSET(0xCC156F0)
#define E073C284DA2BD21D_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xCC1AE90)
#define E073C284DA2BD21D_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xCC15C80)
#define E073C284DA2BD21D_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xCC1A300)
#define E073C284DA2BD21D_BF76B2014687DCD5_OFFSET UNITYSDK_OFFSET(0xCC14E40)
#define E073C284DA2BD21D_BFF8C513D0F75570_OFFSET UNITYSDK_OFFSET(0xCC17350)
#define E073C284DA2BD21D_E03A2715820DD22A_OFFSET UNITYSDK_OFFSET(0xCC1B2E0)
#define E073C284DA2BD21D_E0DF5AFB042BCAAC_OFFSET UNITYSDK_OFFSET(0xCC17A20)
#define E073C284DA2BD21D_E19BF7C6F92D9F97_OFFSET UNITYSDK_OFFSET(0xCC14F90)
#define E073C284DA2BD21D_E23D5A4EAA537528_OFFSET UNITYSDK_OFFSET(0xCC182E0)
#define E073C284DA2BD21D_E2C0EB3D71AF0A6C_OFFSET UNITYSDK_OFFSET(0xCC18030)
#define E073C284DA2BD21D_E5A683C234307C9E_OFFSET UNITYSDK_OFFSET(0xCC160C0)
#define E073C284DA2BD21D_E5BCFB536543FE55_OFFSET UNITYSDK_OFFSET(0xCC19890)
#define E073C284DA2BD21D_E689371273797693_OFFSET UNITYSDK_OFFSET(0xCC1B2D0)
#define E073C284DA2BD21D_E79540E44AE9F0FC_OFFSET UNITYSDK_OFFSET(0xCC14B50)
#define E073C284DA2BD21D_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xCC182F0)
#define E073C284DA2BD21D_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xCC168D0)
#define E073C284DA2BD21D_E9C85ABCBFAE0B14_OFFSET UNITYSDK_OFFSET(0xCC14A20)
#define E073C284DA2BD21D_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xCC1B0D0)
#define E073C284DA2BD21D_EABCF4C805907958_OFFSET UNITYSDK_OFFSET(0xCC17CE0)
#define E073C284DA2BD21D_EE9A01FE905E8467_OFFSET UNITYSDK_OFFSET(0xCC1B560)
#define E073C284DA2BD21D_EEA6082843BA7517_OFFSET UNITYSDK_OFFSET(0xCC1A780)
#define E073C284DA2BD21D_EF5AD90DCEB66061_OFFSET UNITYSDK_OFFSET(0xCC163B0)
#define E073C284DA2BD21D_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xCC1AEA0)
#define E073C284DA2BD21D_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCC15F40)
#define E073C284DA2BD21D_F04A1D2C37683826_OFFSET UNITYSDK_OFFSET(0xCC175F0)
#define E073C284DA2BD21D_F160357FFD5815C7_OFFSET UNITYSDK_OFFSET(0xCC1ABF0)
#define E073C284DA2BD21D_F184826DAD031FA1_OFFSET UNITYSDK_OFFSET(0xCC163F0)
#define E073C284DA2BD21D_F24445564B330251_OFFSET UNITYSDK_OFFSET(0xCC17400)
#define E073C284DA2BD21D_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xCC18200)
#define E073C284DA2BD21D_F32F00F3D0D36A8A_OFFSET UNITYSDK_OFFSET(0xCC1A770)
#define E073C284DA2BD21D_F705B66F27E3B0DD_OFFSET UNITYSDK_OFFSET(0xCC14C70)
#define E073C284DA2BD21D_F91268519BA475D1_OFFSET UNITYSDK_OFFSET(0xCC1AD00)
#define E073C284DA2BD21D_F98B3052B9E40644_OFFSET UNITYSDK_OFFSET(0xCC18020)
#define E073C284DA2BD21D_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCC176A0)
#define E073C284DA2BD21D_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xCC15A80)
#define E073C284DA2BD21D_FAEF326791AB212A_OFFSET UNITYSDK_OFFSET(0xCC17CF0)
#define E073C284DA2BD21D_FC4B4A23F80FDAAA_OFFSET UNITYSDK_OFFSET(0xCC1A0E0)
#define E073C284DA2BD21D_FE10A92BC87E8609_OFFSET UNITYSDK_OFFSET(0xCC148F0)
#define E073C284DA2BD21D__CCTOR_OFFSET UNITYSDK_OFFSET(0xCC15C60)
#define E073C284DA2BD21D__CTOR_OFFSET UNITYSDK_OFFSET(0xCC1A5E0)

inline static constexpr unsigned int E073C284DA2BD21D_TypeDefinitionIndex = 15712;

class E073C284DA2BD21D : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(E073C284DA2BD21D_TypeDefinitionIndex)->GetStaticField(0x6180, 1);
	}
	static ::miHoYo::HYG::Entities::PlayerFollowBackend* StaticGet_AB6A332F6060F709()
	{
		return (::miHoYo::HYG::Entities::PlayerFollowBackend*)Il2CppClass::FromTypeDefinitionIndex(E073C284DA2BD21D_TypeDefinitionIndex)->GetStaticField(0x6181, 1);
	}
	static ::System::Int32* StaticGet_E48F118E9175C5F1()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E073C284DA2BD21D_TypeDefinitionIndex)->GetStaticField(0x6184, 1);
	}
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::FollowRuntimeBase*, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind>* B9DDF4107BE803B9; // 0x58
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::FollowRuntimeBase*>* BA122C1D4BA3E923; // 0x60
	::ED08B837D91736A4* EFD1EEB16BE038C2; // 0x68
	::Il2CppArray<::System::UInt64>* EC98F59B492956BA; // 0x70
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::miHoYo::HYG::Entities::FollowRuntimeBase*>* F60348B1BF2D2443; // 0x78
	::miHoYo::HYG::Entities::FollowRuntimeBase* FF9C982047E61443; // 0x80
	::F53DEE49DEED2299* A6BDFFDC82E63B64; // 0x88
	::F121F9F2A6C185C5* A94FFB45AE318B0C; // 0x90
	::E0603E2B68EC600F* EBFB0CF763A56709; // 0x98
	::System::UInt32 E7F5B89357F4EF0E; // 0xA0
	::System::Boolean EEDD16AAD9F74273; // 0xA4
	::System::Boolean F191AF730F07AEBD; // 0xA5
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind AE1B038FFDCEC808; // 0xA6
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind AA7B70B80895A936; // 0xA7
	::miHoYo::HYG::Entities::PlayerFollowRole EB448DCC72421946; // 0xA8
	::System::Boolean B4649B4950255541; // 0xA9

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E073C284DA2BD21D__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void BC86D47DA7C698D8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_BC86D47DA7C698D8_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult AC98DCC4459F3489(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::System::Boolean A0FCFE6D041AE44E)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::Boolean))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_AC98DCC4459F3489_OFFSET))(this, E5BF7136563FAB18, A0FCFE6D041AE44E);
	}

	::System::Void AF83A8DD118FAAE5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_AF83A8DD118FAAE5_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A9915AC7BBFD04FE(::miHoYo::HYG::Entities::FollowRuntimeBase* E97660F9B7E116D7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_A9915AC7BBFD04FE_OFFSET))(this, E97660F9B7E116D7);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult E19BF7C6F92D9F97(::System::Boolean A0FCFE6D041AE44E, ::System::Boolean B481815FC9234DB3)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_E19BF7C6F92D9F97_OFFSET))(this, A0FCFE6D041AE44E, B481815FC9234DB3);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void A13697FE5D676D50(::miHoYo::HYG::Entities::FollowRuntimeBase* F0598BC3790E759A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_A13697FE5D676D50_OFFSET))(this, F0598BC3790E759A);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult A68722949C2EBAAF(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::System::UInt64 E459A7007A864FAD)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::UInt64))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_A68722949C2EBAAF_OFFSET))(this, E5BF7136563FAB18, E459A7007A864FAD);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult A523419F5095A686(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::System::UInt32 B78E6D772FA8EC33)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::UInt32))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_A523419F5095A686_OFFSET))(this, E5BF7136563FAB18, B78E6D772FA8EC33);
	}

	static ::miHoYo::HYG::Entities::PlayerFollowBackend EF5AD90DCEB66061()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowBackend(*)())((::PBYTE)hIl2Cpp + E073C284DA2BD21D_EF5AD90DCEB66061_OFFSET))();
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult B280A0E068E66641(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::miHoYo::HYG::Entities::PlayerFollowRole F2E60D63268E65F0, ::System::Boolean B481815FC9234DB3)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::miHoYo::HYG::Entities::PlayerFollowRole, ::System::Boolean))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_B280A0E068E66641_OFFSET))(this, E5BF7136563FAB18, F2E60D63268E65F0, B481815FC9234DB3);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::B6940EFC5C0B766E F24445564B330251()
	{
		return ((::B6940EFC5C0B766E(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_F24445564B330251_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult F04A1D2C37683826()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_F04A1D2C37683826_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void E79540E44AE9F0FC(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::miHoYo::HYG::Entities::PlayerFollowRole F2E60D63268E65F0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::miHoYo::HYG::Entities::PlayerFollowRole))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_E79540E44AE9F0FC_OFFSET))(this, E5BF7136563FAB18, F2E60D63268E65F0);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult E0DF5AFB042BCAAC(::miHoYo::HYG::Entities::FollowRuntimeBase* E97660F9B7E116D7)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_E0DF5AFB042BCAAC_OFFSET))(this, E97660F9B7E116D7);
	}

	::F121F9F2A6C185C5* A6BE46F4D7530900()
	{
		return ((::F121F9F2A6C185C5*(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_A6BE46F4D7530900_OFFSET))(this);
	}

	::System::Boolean A3E31229549D71F8(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::System::UInt64 E94BD42F85110AAA, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* B79C4F201FE60051)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::UInt64, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_A3E31229549D71F8_OFFSET))(this, E5BF7136563FAB18, E94BD42F85110AAA, B79C4F201FE60051);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Entities::PlayerFollowRole EABCF4C805907958()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRole(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_EABCF4C805907958_OFFSET))(this);
	}

	::System::Void FAEF326791AB212A(::System::String* B419F9428D2BF167, ::miHoYo::HYG::Entities::PlayerFollowOperationResult EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::PlayerFollowOperationResult))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_FAEF326791AB212A_OFFSET))(this, B419F9428D2BF167, EA4F97DD668BF1E6);
	}

	::System::Boolean ACA8EC4651071846(::miHoYo::HYG::Entities::FollowRuntimeBase* E97660F9B7E116D7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_ACA8EC4651071846_OFFSET))(this, E97660F9B7E116D7);
	}

	::System::Void BF76B2014687DCD5(::miHoYo::HYG::Entities::FollowRuntimeBase* F0598BC3790E759A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_BF76B2014687DCD5_OFFSET))(this, F0598BC3790E759A);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_B733EEAA29E5306F_OFFSET))(this);
	}

	::F53DEE49DEED2299* B8B80462F110A696()
	{
		return ((::F53DEE49DEED2299*(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_B8B80462F110A696_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F98B3052B9E40644()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_F98B3052B9E40644_OFFSET))(this);
	}

	::System::Boolean E2C0EB3D71AF0A6C(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::A901386E0A7D206C A92A0A9E01FA6BEC, ::miHoYo::HYG::Entities::FollowJumpDispatchResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::A901386E0A7D206C, ::miHoYo::HYG::Entities::FollowJumpDispatchResult&))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_E2C0EB3D71AF0A6C_OFFSET))(this, E5BF7136563FAB18, A92A0A9E01FA6BEC, EA4F97DD668BF1E6);
	}

	::miHoYo::HYG::Entities::FollowRuntimeBase* FE10A92BC87E8609(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18)
	{
		return ((::miHoYo::HYG::Entities::FollowRuntimeBase*(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_FE10A92BC87E8609_OFFSET))(this, E5BF7136563FAB18);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}

	::System::Void E23D5A4EAA537528()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_E23D5A4EAA537528_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult B498DFF68FED2559(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::miHoYo::HYG::Entities::PlayerFollowRole F2E60D63268E65F0, ::System::Boolean A22745965382A559)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::miHoYo::HYG::Entities::PlayerFollowRole, ::System::Boolean))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_B498DFF68FED2559_OFFSET))(this, E5BF7136563FAB18, F2E60D63268E65F0, A22745965382A559);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult B6C131576DA392BB(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::System::UInt64 E459A7007A864FAD)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::UInt64))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_B6C131576DA392BB_OFFSET))(this, E5BF7136563FAB18, E459A7007A864FAD);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult ACBA6B8AC92046DC(::System::Boolean A0FCFE6D041AE44E)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_ACBA6B8AC92046DC_OFFSET))(this, A0FCFE6D041AE44E);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean BA86B333879399C7(::miHoYo::HYG::Entities::FollowRuntimeBase* E97660F9B7E116D7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_BA86B333879399C7_OFFSET))(this, E97660F9B7E116D7);
	}

	::System::Boolean B5E81D99B5B4D0F4(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory& F2AAC98A0AA0C422)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory&))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_B5E81D99B5B4D0F4_OFFSET))(this, E5BF7136563FAB18, F2AAC98A0AA0C422);
	}

	::System::Void A651E44AE9AAE800(::miHoYo::HYG::Entities::FollowRuntimeBase* E97660F9B7E116D7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_A651E44AE9AAE800_OFFSET))(this, E97660F9B7E116D7);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult E5BCFB536543FE55(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::miHoYo::HYG::Entities::PlayerFollowRole F2E60D63268E65F0)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::miHoYo::HYG::Entities::PlayerFollowRole))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_E5BCFB536543FE55_OFFSET))(this, E5BF7136563FAB18, F2E60D63268E65F0);
	}

	static ::System::Int32 B717781E3EB41A41()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + E073C284DA2BD21D_B717781E3EB41A41_OFFSET))();
	}

	::System::Void BAE2E529A56024C3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_BAE2E529A56024C3_OFFSET))(this);
	}

	::System::Boolean AA1DEDB27B9DB934(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::System::Boolean& E446BB2908DF0949)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::Boolean&))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_AA1DEDB27B9DB934_OFFSET))(this, E5BF7136563FAB18, E446BB2908DF0949);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::System::UInt32 A12779460F3D6E17()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_A12779460F3D6E17_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult A70803C36D077F3B(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::miHoYo::HYG::Entities::Entity B047D8644A566BBB)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_A70803C36D077F3B_OFFSET))(this, E5BF7136563FAB18, B047D8644A566BBB);
	}

	::System::Void BFF8C513D0F75570()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_BFF8C513D0F75570_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E9C85ABCBFAE0B14(::miHoYo::HYG::Entities::FollowRuntimeBase* E97660F9B7E116D7)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_E9C85ABCBFAE0B14_OFFSET))(this, E97660F9B7E116D7);
	}

	::System::Void FC4B4A23F80FDAAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_FC4B4A23F80FDAAA_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + E073C284DA2BD21D_BF237D71814E0515_OFFSET))();
	}

	::System::Boolean A082FE49E98DFE7A(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::System::UInt32 B78E6D772FA8EC33, ::System::Boolean& F2CD5479652AE2A5)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::UInt32, ::System::Boolean&))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_A082FE49E98DFE7A_OFFSET))(this, E5BF7136563FAB18, B78E6D772FA8EC33, F2CD5479652AE2A5);
	}

	::System::Void E5A683C234307C9E(::miHoYo::HYG::Entities::FollowRuntimeBase* E97660F9B7E116D7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_E5A683C234307C9E_OFFSET))(this, E97660F9B7E116D7);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Void F705B66F27E3B0DD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_F705B66F27E3B0DD_OFFSET))(this);
	}

	static ::Il2CppArray<::System::UInt64>* B37224679938A184(::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* B79C4F201FE60051)
	{
		return ((::Il2CppArray<::System::UInt64>*(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_B37224679938A184_OFFSET))(B79C4F201FE60051);
	}

	::System::Void F184826DAD031FA1(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_F184826DAD031FA1_OFFSET))(this, E5BF7136563FAB18);
	}

	::E0603E2B68EC600F* F32F00F3D0D36A8A()
	{
		return ((::E0603E2B68EC600F*(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_F32F00F3D0D36A8A_OFFSET))(this);
	}

	::System::Boolean EEA6082843BA7517(::miHoYo::HYG::Entities::FollowRuntimeBase* E97660F9B7E116D7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_EEA6082843BA7517_OFFSET))(this, E97660F9B7E116D7);
	}

	::System::Void A7709D74D347E985()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_A7709D74D347E985_OFFSET))(this);
	}

	::System::Boolean F160357FFD5815C7(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::FE6E37CDF1423970& B728929DBC6C1106)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::FE6E37CDF1423970&))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_F160357FFD5815C7_OFFSET))(this, E5BF7136563FAB18, B728929DBC6C1106);
	}

	::System::Void F91268519BA475D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_F91268519BA475D1_OFFSET))(this);
	}

	static ::System::Void A6C83A2E696A455F(::miHoYo::HYG::Entities::FollowRuntimeBase* E97660F9B7E116D7, ::miHoYo::HYG::Entities::FollowRuntimeBase* F0598BC3790E759A)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::FollowRuntimeBase*, ::miHoYo::HYG::Entities::FollowRuntimeBase*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_A6C83A2E696A455F_OFFSET))(E97660F9B7E116D7, F0598BC3790E759A);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult B22208DE36F06315(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_B22208DE36F06315_OFFSET))(this, E5BF7136563FAB18);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Boolean B40182F35309B944(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::System::UInt32 F4BA1008F3DD2ED1, ::System::Boolean& E3F0D7E168B59A61)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::UInt32, ::System::Boolean&))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_B40182F35309B944_OFFSET))(this, E5BF7136563FAB18, F4BA1008F3DD2ED1, E3F0D7E168B59A61);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_EA738FEEACA41080_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult BC937D9E23F7D8AB(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::miHoYo::HYG::Entities::NewMoveCmdType, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_BC937D9E23F7D8AB_OFFSET))(this, E5BF7136563FAB18, B4593EAE260067F6, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean BCF32073AC015D5F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_BCF32073AC015D5F_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult E03A2715820DD22A(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_E03A2715820DD22A_OFFSET))(this, E5BF7136563FAB18);
	}

	::ED08B837D91736A4* B83A596AD83AA36B()
	{
		return ((::ED08B837D91736A4*(*)(::PVOID))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_B83A596AD83AA36B_OFFSET))(this);
	}

	::System::Void ACBB01FD13AF257F(::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* B79C4F201FE60051, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_ACBB01FD13AF257F_OFFSET))(this, B79C4F201FE60051, F1E8AFF59B4BE9FA);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult BB4C4F62A016DF98(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E5BF7136563FAB18, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* B79C4F201FE60051, ::System::Boolean FBCEBF6ED12C5D74)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*, ::System::Boolean))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_BB4C4F62A016DF98_OFFSET))(this, E5BF7136563FAB18, B79C4F201FE60051, FBCEBF6ED12C5D74);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult EE9A01FE905E8467(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind BE14DDA64765C1ED, ::System::Int32 F5DF2CCC7A82976F, ::System::Single E137857F053F828C)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + E073C284DA2BD21D_EE9A01FE905E8467_OFFSET))(this, BE14DDA64765C1ED, F5DF2CCC7A82976F, E137857F053F828C);
	}
};
