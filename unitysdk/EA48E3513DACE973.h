#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/NavmeshAreaType.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class AF2008D5CF2D06C9;
class B5965ABF69BEAE50;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::AI { class NavMeshObstacle; }
namespace miHoYo::HYG { class NavmeshManager; }

#define EA48E3513DACE973_A033A9F4CB159959_OFFSET UNITYSDK_OFFSET(0xA142B90)
#define EA48E3513DACE973_A046CB6781186DB7_OFFSET UNITYSDK_OFFSET(0xA1441F0)
#define EA48E3513DACE973_A050A60B69AD2AD5_OFFSET UNITYSDK_OFFSET(0xA1453B0)
#define EA48E3513DACE973_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0xA1469E0)
#define EA48E3513DACE973_A1EE897BA15D2BB3_OFFSET UNITYSDK_OFFSET(0xA1431A0)
#define EA48E3513DACE973_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xA141DC0)
#define EA48E3513DACE973_A5E2855B73AC1CC9_OFFSET UNITYSDK_OFFSET(0xA141DD0)
#define EA48E3513DACE973_A713854C6744AD71_OFFSET UNITYSDK_OFFSET(0xA143E60)
#define EA48E3513DACE973_A81F55A6BC2B8467_OFFSET UNITYSDK_OFFSET(0xA146C70)
#define EA48E3513DACE973_A951A57DC621E6EB_OFFSET UNITYSDK_OFFSET(0xA144CE0)
#define EA48E3513DACE973_AC024B0E11916801_OFFSET UNITYSDK_OFFSET(0xA145A30)
#define EA48E3513DACE973_AF59D871958164DA_OFFSET UNITYSDK_OFFSET(0xA142C40)
#define EA48E3513DACE973_AFA54A78BA07B510_OFFSET UNITYSDK_OFFSET(0xA1439C0)
#define EA48E3513DACE973_B47AD730E01B4F8D_OFFSET UNITYSDK_OFFSET(0xA145250)
#define EA48E3513DACE973_B47BF71E0095C832_OFFSET UNITYSDK_OFFSET(0xA146520)
#define EA48E3513DACE973_B4A794F625830E97_OFFSET UNITYSDK_OFFSET(0xA146530)
#define EA48E3513DACE973_B503243D4A7F2EF4_OFFSET UNITYSDK_OFFSET(0xA146010)
#define EA48E3513DACE973_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xA144320)
#define EA48E3513DACE973_BCCE9AE9E499E7D8_OFFSET UNITYSDK_OFFSET(0xA141EB0)
#define EA48E3513DACE973_BD0E0852B3956A19_OFFSET UNITYSDK_OFFSET(0xA142B60)
#define EA48E3513DACE973_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0xA1463B0)
#define EA48E3513DACE973_BFA199E93736A2EB_OFFSET UNITYSDK_OFFSET(0xA1434D0)
#define EA48E3513DACE973_E12FE650993CDFF4_OFFSET UNITYSDK_OFFSET(0xA144150)
#define EA48E3513DACE973_E15807617AE9EA47_OFFSET UNITYSDK_OFFSET(0xA144840)
#define EA48E3513DACE973_E2381F6ABAAD4B00_OFFSET UNITYSDK_OFFSET(0xA143280)
#define EA48E3513DACE973_E23D5A4EAA537528_OFFSET UNITYSDK_OFFSET(0xA146A10)
#define EA48E3513DACE973_E795C7CB2ABB72A0_OFFSET UNITYSDK_OFFSET(0xA1469F0)
#define EA48E3513DACE973_E89D215C2692FEB3_OFFSET UNITYSDK_OFFSET(0xA1438A0)
#define EA48E3513DACE973_E8A9162308014626_OFFSET UNITYSDK_OFFSET(0xA143DB0)
#define EA48E3513DACE973_E9D31298611764EF_OFFSET UNITYSDK_OFFSET(0xA1443E0)
#define EA48E3513DACE973_EDAA2573DE080542_OFFSET UNITYSDK_OFFSET(0xA146AD0)
#define EA48E3513DACE973_EFF19793B681EEB0_OFFSET UNITYSDK_OFFSET(0xA144DD0)
#define EA48E3513DACE973_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA1460B0)
#define EA48E3513DACE973_F06A783ABD663C20_OFFSET UNITYSDK_OFFSET(0xA144330)
#define EA48E3513DACE973_F1D445033DE5A22D_OFFSET UNITYSDK_OFFSET(0xA145F20)
#define EA48E3513DACE973_F6CB53B5B1BEE646_OFFSET UNITYSDK_OFFSET(0xA145740)
#define EA48E3513DACE973_F91268519BA475D1_OFFSET UNITYSDK_OFFSET(0xA146A20)
#define EA48E3513DACE973_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA145B90)
#define EA48E3513DACE973_FB91A5BFA2986DF0_OFFSET UNITYSDK_OFFSET(0xA144240)
#define EA48E3513DACE973_FC2A159E989B3DB9_OFFSET UNITYSDK_OFFSET(0xA142270)
#define EA48E3513DACE973_FD42EE5107973B30_OFFSET UNITYSDK_OFFSET(0xA146FB0)
#define EA48E3513DACE973__CTOR_OFFSET UNITYSDK_OFFSET(0xA147090)

inline static constexpr unsigned int EA48E3513DACE973_TypeDefinitionIndex = 23907;

class EA48E3513DACE973 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshObstacle*>* AAAC47D10199CE78; // 0x58
	::System::Collections::Generic::HashSet_1<::UnityEngine::AI::NavMeshObstacle*>* E8A4DB84086E6DC5; // 0x60
	::AF2008D5CF2D06C9* F34C0CC00C7DD8FF; // 0x68
	::B5965ABF69BEAE50* AB623F9B31D5BD47; // 0x70
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* A796F914F3B90F14; // 0x78
	::UnityEngine::Vector3 E1EDFC06ADE5677C; // 0x80
	::miHoYo::HYG::NavmeshAreaType ED63662F3713EEA3; // 0x8C
	::UnityEngine::Bounds FA63BDAD7BD7209B; // 0x90
	::System::Boolean A56F7835ABFB6C51; // 0xA8
	::System::Boolean FB45A682C4C83CB3; // 0xA9
	::System::Boolean B63A70C8907F29EC; // 0xAA
	::System::Boolean F41C49FA3DF82037; // 0xAB
	::System::Nullable_1<::System::Boolean> B7C2B83910840439; // 0xAC
	::System::Boolean B9AE22999D990C69; // 0xAE

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Boolean A5E2855B73AC1CC9()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_A5E2855B73AC1CC9_OFFSET))(this);
	}

	::System::Void BCCE9AE9E499E7D8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_BCCE9AE9E499E7D8_OFFSET))(this);
	}

	::System::Void FC2A159E989B3DB9(::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E85F03E480533AF4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*))((::PBYTE)hIl2Cpp + EA48E3513DACE973_FC2A159E989B3DB9_OFFSET))(this, E85F03E480533AF4);
	}

	static ::System::Boolean A033A9F4CB159959(::miHoYo::HYG::NavmeshAreaType A61B5925AC0DC326)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::NavmeshAreaType))((::PBYTE)hIl2Cpp + EA48E3513DACE973_A033A9F4CB159959_OFFSET))(A61B5925AC0DC326);
	}

	::System::Void AF59D871958164DA(::System::Collections::Generic::List_1<::UnityEngine::Collider*>* B7B77F0EC0979E37)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + EA48E3513DACE973_AF59D871958164DA_OFFSET))(this, B7B77F0EC0979E37);
	}

	::System::Boolean E89D215C2692FEB3(::miHoYo::HYG::NavmeshManager* A4A98989A04FA0E8, ::System::Boolean B5135E9C16B870BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::NavmeshManager*, ::System::Boolean))((::PBYTE)hIl2Cpp + EA48E3513DACE973_E89D215C2692FEB3_OFFSET))(this, A4A98989A04FA0E8, B5135E9C16B870BE);
	}

	::System::Boolean AFA54A78BA07B510(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + EA48E3513DACE973_AFA54A78BA07B510_OFFSET))(this, A8ED4D0DFAAA0FDA);
	}

	::System::Void E8A9162308014626()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_E8A9162308014626_OFFSET))(this);
	}

	::System::Boolean E12FE650993CDFF4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_E12FE650993CDFF4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Boolean F06A783ABD663C20()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_F06A783ABD663C20_OFFSET))(this);
	}

	::System::Void E9D31298611764EF(::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E85F03E480533AF4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*))((::PBYTE)hIl2Cpp + EA48E3513DACE973_E9D31298611764EF_OFFSET))(this, E85F03E480533AF4);
	}

	::System::Int32 A951A57DC621E6EB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_A951A57DC621E6EB_OFFSET))(this);
	}

	::System::Void EFF19793B681EEB0(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + EA48E3513DACE973_EFF19793B681EEB0_OFFSET))(this, E9AF42A331F4B8B1, AB86B43DFE29D347);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Collider*>* E15807617AE9EA47(::System::Collections::Generic::List_1<::UnityEngine::Collider*>* B7B77F0EC0979E37)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Collider*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + EA48E3513DACE973_E15807617AE9EA47_OFFSET))(this, B7B77F0EC0979E37);
	}

	::System::Void A050A60B69AD2AD5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_A050A60B69AD2AD5_OFFSET))(this);
	}

	::System::Void AC024B0E11916801(::System::Collections::Generic::List_1<::UnityEngine::Collider*>* B7B77F0EC0979E37, ::System::Boolean A61EBAB4E8A51E4F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + EA48E3513DACE973_AC024B0E11916801_OFFSET))(this, B7B77F0EC0979E37, A61EBAB4E8A51E4F);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A713854C6744AD71(::System::Collections::Generic::List_1<::UnityEngine::Collider*>* B7B77F0EC0979E37)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + EA48E3513DACE973_A713854C6744AD71_OFFSET))(this, B7B77F0EC0979E37);
	}

	::System::Void B503243D4A7F2EF4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_B503243D4A7F2EF4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::BCD90F8D9F27B09A B47BF71E0095C832()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_B47BF71E0095C832_OFFSET))(this);
	}

	::System::Void BFA199E93736A2EB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_BFA199E93736A2EB_OFFSET))(this);
	}

	::System::Void F1D445033DE5A22D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_F1D445033DE5A22D_OFFSET))(this);
	}

	::System::Boolean BD0E0852B3956A19()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_BD0E0852B3956A19_OFFSET))(this);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_A1870854C490F41B_OFFSET))(this);
	}

	::System::Boolean E795C7CB2ABB72A0()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_E795C7CB2ABB72A0_OFFSET))(this);
	}

	::System::Void E23D5A4EAA537528()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_E23D5A4EAA537528_OFFSET))(this);
	}

	::System::Void F91268519BA475D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_F91268519BA475D1_OFFSET))(this);
	}

	::System::Boolean FB91A5BFA2986DF0()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_FB91A5BFA2986DF0_OFFSET))(this);
	}

	::System::Void B47AD730E01B4F8D(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + EA48E3513DACE973_B47AD730E01B4F8D_OFFSET))(this, A8ED4D0DFAAA0FDA);
	}

	::System::Void A81F55A6BC2B8467(::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E85F03E480533AF4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*))((::PBYTE)hIl2Cpp + EA48E3513DACE973_A81F55A6BC2B8467_OFFSET))(this, E85F03E480533AF4);
	}

	::System::Void FD42EE5107973B30(::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E85F03E480533AF4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*))((::PBYTE)hIl2Cpp + EA48E3513DACE973_FD42EE5107973B30_OFFSET))(this, E85F03E480533AF4);
	}

	::System::Void B4A794F625830E97(::UnityEngine::AI::NavMeshObstacle* BEAD2AC728AE52F7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AI::NavMeshObstacle*))((::PBYTE)hIl2Cpp + EA48E3513DACE973_B4A794F625830E97_OFFSET))(this, BEAD2AC728AE52F7);
	}

	::System::Void E2381F6ABAAD4B00(::UnityEngine::AI::NavMeshObstacle* FB5350F00C47BDFD, ::System::Boolean FD1EC1328FD31F32, ::System::Boolean A151637598762D09)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AI::NavMeshObstacle*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EA48E3513DACE973_E2381F6ABAAD4B00_OFFSET))(this, FB5350F00C47BDFD, FD1EC1328FD31F32, A151637598762D09);
	}

	::System::Boolean A046CB6781186DB7()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_A046CB6781186DB7_OFFSET))(this);
	}

	::System::Boolean F6CB53B5B1BEE646(::UnityEngine::Bounds& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + EA48E3513DACE973_F6CB53B5B1BEE646_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void EDAA2573DE080542()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_EDAA2573DE080542_OFFSET))(this);
	}

	::System::Boolean A1EE897BA15D2BB3()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EA48E3513DACE973_A1EE897BA15D2BB3_OFFSET))(this);
	}
};
