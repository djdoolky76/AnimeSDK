#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F38AFB1A9A32DF6C.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::AI { class NavMeshObstacle; }
namespace miHoYo::HYG::Entities { class AtlCostAreaShapeData; }

#define E3FB9D3EEDAC3038_B3471EDC6CFFAEB5_OFFSET UNITYSDK_OFFSET(0x8732330)
#define E3FB9D3EEDAC3038_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x8731C60)
#define E3FB9D3EEDAC3038_B8FA1A605AE5F52E_OFFSET UNITYSDK_OFFSET(0x8731C70)
#define E3FB9D3EEDAC3038_E47B2AC8E3E7637E_OFFSET UNITYSDK_OFFSET(0x8731CA0)
#define E3FB9D3EEDAC3038_E6E0507A54B2A75B_OFFSET UNITYSDK_OFFSET(0x8733050)
#define E3FB9D3EEDAC3038_E8D9F89C9C8C18D8_OFFSET UNITYSDK_OFFSET(0x8733330)
#define E3FB9D3EEDAC3038_EC8B8E9309F19ED5_OFFSET UNITYSDK_OFFSET(0x87325F0)
#define E3FB9D3EEDAC3038_EDC8F373AEB6B7B1_OFFSET UNITYSDK_OFFSET(0x87319F0)
#define E3FB9D3EEDAC3038_EF14DD087AEBE184_OFFSET UNITYSDK_OFFSET(0x87317F0)
#define E3FB9D3EEDAC3038_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8732D20)
#define E3FB9D3EEDAC3038_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0x87328D0)
#define E3FB9D3EEDAC3038_F0F87D6872F231F8_OFFSET UNITYSDK_OFFSET(0x87327C0)
#define E3FB9D3EEDAC3038__CTOR_OFFSET UNITYSDK_OFFSET(0x87327D0)

inline static constexpr unsigned int E3FB9D3EEDAC3038_TypeDefinitionIndex = 19159;

class E3FB9D3EEDAC3038
{
public:
	// static const ::System::Int32 E87280E872BC1BB1 = 0x8; // 0x0
	// static const ::System::Single BBA7EFA54673AB96; // 0x0
	::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshObstacle*>* EAE04443D6A84DFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::F38AFB1A9A32DF6C>*>* EC58225723F8B71D; // 0x28
	::UnityEngine::GameObject* B941D057749E35E6; // 0x30
	::System::Boolean F71B202B6E7DF3EC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3FB9D3EEDAC3038__CTOR_OFFSET))(this);
	}

	::System::Void EF14DD087AEBE184(::System::UInt64 FFD02C3754DD2B09, ::System::UInt64 EDE4F642F949B17C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + E3FB9D3EEDAC3038_EF14DD087AEBE184_OFFSET))(this, FFD02C3754DD2B09, EDE4F642F949B17C);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3FB9D3EEDAC3038_B733EEAA29E5306F_OFFSET))(this);
	}

	static ::System::Boolean B8FA1A605AE5F52E()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + E3FB9D3EEDAC3038_B8FA1A605AE5F52E_OFFSET))();
	}

	::System::Boolean E47B2AC8E3E7637E(::System::UInt64 FFD02C3754DD2B09, ::System::UInt64 EDE4F642F949B17C, ::System::UInt32 FC0B869C12836581, ::miHoYo::HYG::Entities::AtlCostAreaShapeData* AB86B43DFE29D347, ::UnityEngine::Transform* F68D596650B2B70E)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::UInt32, ::miHoYo::HYG::Entities::AtlCostAreaShapeData*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + E3FB9D3EEDAC3038_E47B2AC8E3E7637E_OFFSET))(this, FFD02C3754DD2B09, EDE4F642F949B17C, FC0B869C12836581, AB86B43DFE29D347, F68D596650B2B70E);
	}

	::System::Void EC8B8E9309F19ED5(::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E3FB9D3EEDAC3038_EC8B8E9309F19ED5_OFFSET))(this, FFD02C3754DD2B09);
	}

	::System::Void F0F87D6872F231F8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3FB9D3EEDAC3038_F0F87D6872F231F8_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3FB9D3EEDAC3038_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3FB9D3EEDAC3038_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void EDC8F373AEB6B7B1(::UnityEngine::AI::NavMeshObstacle* FB5350F00C47BDFD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AI::NavMeshObstacle*))((::PBYTE)hIl2Cpp + E3FB9D3EEDAC3038_EDC8F373AEB6B7B1_OFFSET))(this, FB5350F00C47BDFD);
	}

	::System::Void E6E0507A54B2A75B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3FB9D3EEDAC3038_E6E0507A54B2A75B_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::F38AFB1A9A32DF6C>*>* E8D9F89C9C8C18D8()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::F38AFB1A9A32DF6C>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E3FB9D3EEDAC3038_E8D9F89C9C8C18D8_OFFSET))(this);
	}

	::UnityEngine::AI::NavMeshObstacle* B3471EDC6CFFAEB5()
	{
		return ((::UnityEngine::AI::NavMeshObstacle*(*)(::PVOID))((::PBYTE)hIl2Cpp + E3FB9D3EEDAC3038_B3471EDC6CFFAEB5_OFFSET))(this);
	}
};
