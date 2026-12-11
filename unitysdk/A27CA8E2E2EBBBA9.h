#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/AI/NavMeshQueryFilter.h"

namespace UnityEngine::AI { class NavMeshPath; }

#define A27CA8E2E2EBBBA9_A89CEFC194CA2C31_OFFSET UNITYSDK_OFFSET(0xCA35FD0)
#define A27CA8E2E2EBBBA9_B584C55F7000D6B4_OFFSET UNITYSDK_OFFSET(0xCA35D30)
#define A27CA8E2E2EBBBA9_B86804A8CCD4F86F_OFFSET UNITYSDK_OFFSET(0xCA35EC0)
#define A27CA8E2E2EBBBA9_BEB6ABEE285CAEC8_OFFSET UNITYSDK_OFFSET(0xCA35BD0)
#define A27CA8E2E2EBBBA9_E936DFDEDE860093_OFFSET UNITYSDK_OFFSET(0xCA35CE0)
#define A27CA8E2E2EBBBA9_EABCCE680B34CBFD_OFFSET UNITYSDK_OFFSET(0xCA36100)
#define A27CA8E2E2EBBBA9_F2D2C322E5EB24F8_OFFSET UNITYSDK_OFFSET(0xCA356A0)
#define A27CA8E2E2EBBBA9_F93106CD7C3BC912_OFFSET UNITYSDK_OFFSET(0xCA35860)
#define A27CA8E2E2EBBBA9_FAC7852EB13311A6_1_OFFSET UNITYSDK_OFFSET(0xCA35700)
#define A27CA8E2E2EBBBA9_FAC7852EB13311A6_OFFSET UNITYSDK_OFFSET(0xCA35520)
#define A27CA8E2E2EBBBA9__CCTOR_OFFSET UNITYSDK_OFFSET(0xCA35390)

inline static constexpr unsigned int A27CA8E2E2EBBBA9_TypeDefinitionIndex = 15281;

class A27CA8E2E2EBBBA9 : public ::System::Object
{
public:
	static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_E5EF44D40CEEAA23()
	{
		return (::Il2CppArray<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(A27CA8E2E2EBBBA9_TypeDefinitionIndex)->GetStaticField(0xFED0, 2);
	}
	// static const ::System::Single A09B4FC1454B7C28; // 0x0
	// static const ::System::Single B94F46654A7E4997; // 0x0
	// static const ::System::Int32 E9B8C403599D3F87 = 0x3; // 0x0
	// static const ::System::Single A008667A9CC835FB; // 0x0
	// static const ::System::Single B7B80CA6747AF570; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A27CA8E2E2EBBBA9__CCTOR_OFFSET))();
	}

	static ::System::Boolean FAC7852EB13311A6(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single B61D680872B58B84, ::UnityEngine::Vector3& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + A27CA8E2E2EBBBA9_FAC7852EB13311A6_OFFSET))(E9B0D312D0999C8E, B61D680872B58B84, EA4F97DD668BF1E6);
	}

	static ::System::Boolean F93106CD7C3BC912(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::UnityEngine::AI::NavMeshQueryFilter A9381041F1373AA2, ::UnityEngine::Vector3& E63AF7AE30C84A93)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshQueryFilter, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + A27CA8E2E2EBBBA9_F93106CD7C3BC912_OFFSET))(F9EF1CDB5AE4F0DF, A9381041F1373AA2, E63AF7AE30C84A93);
	}

	static ::System::Int32 E936DFDEDE860093()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + A27CA8E2E2EBBBA9_E936DFDEDE860093_OFFSET))();
	}

	static ::UnityEngine::AI::NavMeshQueryFilter B584C55F7000D6B4(::System::UInt64 A44B896FEB8EAF37)
	{
		return ((::UnityEngine::AI::NavMeshQueryFilter(*)(::System::UInt64))((::PBYTE)hIl2Cpp + A27CA8E2E2EBBBA9_B584C55F7000D6B4_OFFSET))(A44B896FEB8EAF37);
	}

	static ::System::Boolean B86804A8CCD4F86F(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::UInt64 A44B896FEB8EAF37)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::UInt64))((::PBYTE)hIl2Cpp + A27CA8E2E2EBBBA9_B86804A8CCD4F86F_OFFSET))(E9B0D312D0999C8E, A44B896FEB8EAF37);
	}

	static ::UnityEngine::Vector3 A89CEFC194CA2C31(::System::Int32 A49D34EC4D431153)
	{
		return ((::UnityEngine::Vector3(*)(::System::Int32))((::PBYTE)hIl2Cpp + A27CA8E2E2EBBBA9_A89CEFC194CA2C31_OFFSET))(A49D34EC4D431153);
	}

	static ::UnityEngine::AI::NavMeshQueryFilter F2D2C322E5EB24F8()
	{
		return ((::UnityEngine::AI::NavMeshQueryFilter(*)())((::PBYTE)hIl2Cpp + A27CA8E2E2EBBBA9_F2D2C322E5EB24F8_OFFSET))();
	}

	static ::System::Single BEB6ABEE285CAEC8(::UnityEngine::Vector3 FCE701EDA934F910, ::UnityEngine::Vector3 EE5C8537E55DE083)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A27CA8E2E2EBBBA9_BEB6ABEE285CAEC8_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
	}

	static ::System::Boolean EABCCE680B34CBFD(::UnityEngine::Vector3 A0D583EC48EDF3FE, ::UnityEngine::Vector3 E441F0D4C9D0A287, ::UnityEngine::AI::NavMeshQueryFilter A9381041F1373AA2, ::UnityEngine::AI::NavMeshPath* F3750C4E81B54C2E, ::Il2CppArray<::UnityEngine::Vector3>*& B40973C0507553B9)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshQueryFilter, ::UnityEngine::AI::NavMeshPath*, ::Il2CppArray<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + A27CA8E2E2EBBBA9_EABCCE680B34CBFD_OFFSET))(A0D583EC48EDF3FE, E441F0D4C9D0A287, A9381041F1373AA2, F3750C4E81B54C2E, B40973C0507553B9);
	}

	static ::System::Boolean FAC7852EB13311A6_1(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single B61D680872B58B84, ::UnityEngine::AI::NavMeshQueryFilter A9381041F1373AA2, ::UnityEngine::Vector3& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::AI::NavMeshQueryFilter, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + A27CA8E2E2EBBBA9_FAC7852EB13311A6_1_OFFSET))(E9B0D312D0999C8E, B61D680872B58B84, A9381041F1373AA2, EA4F97DD668BF1E6);
	}
};
