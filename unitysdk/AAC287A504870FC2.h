#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFBD9D608FB7F1A4.h"
#include "unitysdk/UnityEngine/AI/NavMeshObstacleShape.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::AI { class NavMeshObstacle; }
namespace miHoYo::HYG::AI { class NativeNavmeshAgent; }

#define AAC287A504870FC2_A0971FFFA258459F_OFFSET UNITYSDK_OFFSET(0x8E64060)
#define AAC287A504870FC2_A5EF8BE9935B333B_OFFSET UNITYSDK_OFFSET(0x8E63FC0)
#define AAC287A504870FC2_A87F65F3EB15F038_OFFSET UNITYSDK_OFFSET(0x8E65150)
#define AAC287A504870FC2_A8B42097F5ADA742_OFFSET UNITYSDK_OFFSET(0x8E641A0)
#define AAC287A504870FC2_A8B53B16BFA0663A_OFFSET UNITYSDK_OFFSET(0x8E65140)
#define AAC287A504870FC2_B2204D95A066D3A8_OFFSET UNITYSDK_OFFSET(0x8E64640)
#define AAC287A504870FC2_B3D3155A338D45C4_1_OFFSET UNITYSDK_OFFSET(0x8E647E0)
#define AAC287A504870FC2_B3D3155A338D45C4_OFFSET UNITYSDK_OFFSET(0x8E64490)
#define AAC287A504870FC2_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x8E64470)
#define AAC287A504870FC2_E84DC837BFCD0659_OFFSET UNITYSDK_OFFSET(0x8E64480)
#define AAC287A504870FC2_EE8F71760FFB1F08_OFFSET UNITYSDK_OFFSET(0x8E64D40)
#define AAC287A504870FC2_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8E64A30)
#define AAC287A504870FC2_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0x8E63DB0)
#define AAC287A504870FC2_F0F87D6872F231F8_OFFSET UNITYSDK_OFFSET(0x8E64190)
#define AAC287A504870FC2_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0x8E64070)
#define AAC287A504870FC2_FA7EF191CA8100C5_OFFSET UNITYSDK_OFFSET(0x8E64990)
#define AAC287A504870FC2__CTOR_OFFSET UNITYSDK_OFFSET(0x8E642F0)

inline static constexpr unsigned int AAC287A504870FC2_TypeDefinitionIndex = 21549;

class AAC287A504870FC2
{
public:
	::UnityEngine::GameObject* EE5CBECE95102E6B; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::EFBD9D608FB7F1A4>*>* F7355A3569057038; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshObstacle*>* F433362B5369C760; // 0x30
	::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NativeNavmeshAgent*>* AADC6B5928EA90C0; // 0x38
	::System::Boolean A38FDDC3BB0A008A; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC287A504870FC2__CTOR_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC287A504870FC2_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Boolean A0971FFFA258459F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC287A504870FC2_A0971FFFA258459F_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC287A504870FC2_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Void F0F87D6872F231F8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC287A504870FC2_F0F87D6872F231F8_OFFSET))(this);
	}

	::System::Void A8B42097F5ADA742(::miHoYo::HYG::AI::NativeNavmeshAgent* A0554493DC7820D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NativeNavmeshAgent*))((::PBYTE)hIl2Cpp + AAC287A504870FC2_A8B42097F5ADA742_OFFSET))(this, A0554493DC7820D1);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC287A504870FC2_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::EFBD9D608FB7F1A4>*>* E84DC837BFCD0659()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::EFBD9D608FB7F1A4>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC287A504870FC2_E84DC837BFCD0659_OFFSET))(this);
	}

	::System::Void B3D3155A338D45C4(::System::UInt64 F91819856C862CCF, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + AAC287A504870FC2_B3D3155A338D45C4_OFFSET))(this, F91819856C862CCF, FACD45542242DFC4);
	}

	::System::Void FA7EF191CA8100C5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC287A504870FC2_FA7EF191CA8100C5_OFFSET))(this);
	}

	::EFBD9D608FB7F1A4 B2204D95A066D3A8(::System::UInt64 AD040102897ED5CE, ::System::UInt64 F91819856C862CCF)
	{
		return ((::EFBD9D608FB7F1A4(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + AAC287A504870FC2_B2204D95A066D3A8_OFFSET))(this, AD040102897ED5CE, F91819856C862CCF);
	}

	::System::Void B3D3155A338D45C4_1(::UnityEngine::AI::NavMeshObstacle* FAEBBB38F5FBAB33)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AI::NavMeshObstacle*))((::PBYTE)hIl2Cpp + AAC287A504870FC2_B3D3155A338D45C4_1_OFFSET))(this, FAEBBB38F5FBAB33);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC287A504870FC2_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::EFBD9D608FB7F1A4 EE8F71760FFB1F08(::System::UInt64 F91819856C862CCF, ::System::UInt64 FACD45542242DFC4, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single AD4685B9D31C01D3, ::UnityEngine::AI::NavMeshObstacleShape E2B90F633D445817)
	{
		return ((::EFBD9D608FB7F1A4(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::AI::NavMeshObstacleShape))((::PBYTE)hIl2Cpp + AAC287A504870FC2_EE8F71760FFB1F08_OFFSET))(this, F91819856C862CCF, FACD45542242DFC4, E9B0D312D0999C8E, AD4685B9D31C01D3, E2B90F633D445817);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NativeNavmeshAgent*>* A8B53B16BFA0663A()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NativeNavmeshAgent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC287A504870FC2_A8B53B16BFA0663A_OFFSET))(this);
	}

	::System::Void A5EF8BE9935B333B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC287A504870FC2_A5EF8BE9935B333B_OFFSET))(this);
	}

	::System::Void A87F65F3EB15F038(::miHoYo::HYG::AI::NativeNavmeshAgent* A0554493DC7820D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NativeNavmeshAgent*))((::PBYTE)hIl2Cpp + AAC287A504870FC2_A87F65F3EB15F038_OFFSET))(this, A0554493DC7820D1);
	}
};
