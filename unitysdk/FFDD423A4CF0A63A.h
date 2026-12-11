#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/QueryTriggerInteraction.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/FFDD423A4CF0A63A_E6A8946BCE1E7A0C.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define FFDD423A4CF0A63A_A9493100B07D78FE_OFFSET UNITYSDK_OFFSET(0xB3FBF30)
#define FFDD423A4CF0A63A_B4F34FF3537029AC_1_OFFSET UNITYSDK_OFFSET(0xB3FBE60)
#define FFDD423A4CF0A63A_B4F34FF3537029AC_2_OFFSET UNITYSDK_OFFSET(0xB3FB270)
#define FFDD423A4CF0A63A_B4F34FF3537029AC_OFFSET UNITYSDK_OFFSET(0xB3FBD80)
#define FFDD423A4CF0A63A_EB2EAC5E10E3AD68_1_OFFSET UNITYSDK_OFFSET(0xB3FC0A0)
#define FFDD423A4CF0A63A_EB2EAC5E10E3AD68_2_OFFSET UNITYSDK_OFFSET(0xB3FC280)
#define FFDD423A4CF0A63A_EB2EAC5E10E3AD68_OFFSET UNITYSDK_OFFSET(0xB3FB1D0)
#define FFDD423A4CF0A63A_EC4A2AFE0B7DF66E_OFFSET UNITYSDK_OFFSET(0xB3FC1B0)
#define FFDD423A4CF0A63A_FF8ABC533C78FDD9_OFFSET UNITYSDK_OFFSET(0xB3FB9C0)
#define FFDD423A4CF0A63A__CCTOR_OFFSET UNITYSDK_OFFSET(0xB3FB1A0)

inline static constexpr unsigned int FFDD423A4CF0A63A_TypeDefinitionIndex = 7483;

class FFDD423A4CF0A63A : public ::System::Object
{
public:
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_BB05D173188559F3()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(FFDD423A4CF0A63A_TypeDefinitionIndex)->GetStaticField(0xC3A0, 2);
	}
	// static const ::System::Int32 AC016160882F6376 = 0x40; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFDD423A4CF0A63A__CCTOR_OFFSET))();
	}

	static ::System::Boolean EB2EAC5E10E3AD68(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::System::Single A6192ED9E9F362A3, ::FFDD423A4CF0A63A_E6A8946BCE1E7A0C& A9381041F1373AA2, ::UnityEngine::RaycastHit& FFA658E6477ECE4C, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::FFDD423A4CF0A63A_E6A8946BCE1E7A0C&, ::UnityEngine::RaycastHit&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + FFDD423A4CF0A63A_EB2EAC5E10E3AD68_OFFSET))(A1E9FC52BB90CAF8, A6192ED9E9F362A3, A9381041F1373AA2, FFA658E6477ECE4C, A0B637322D792280, B207DE340E6708BE);
	}

	static ::System::Boolean FF8ABC533C78FDD9(::System::Int32 F06D41CE2C3C3AC8, ::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::FFDD423A4CF0A63A_E6A8946BCE1E7A0C& A9381041F1373AA2, ::UnityEngine::RaycastHit& FFBD578EFEB53C66)
	{
		return ((::System::Boolean(*)(::System::Int32, ::UnityEngine::Vector3, ::FFDD423A4CF0A63A_E6A8946BCE1E7A0C&, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + FFDD423A4CF0A63A_FF8ABC533C78FDD9_OFFSET))(F06D41CE2C3C3AC8, A1E9FC52BB90CAF8, A9381041F1373AA2, FFBD578EFEB53C66);
	}

	static ::System::Boolean B4F34FF3537029AC(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single A6192ED9E9F362A3, ::UnityEngine::RaycastHit& FFA658E6477ECE4C, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE, ::UnityEngine::Transform* E9A8756A9C423EBF)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FFDD423A4CF0A63A_B4F34FF3537029AC_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, A6192ED9E9F362A3, FFA658E6477ECE4C, A0B637322D792280, B207DE340E6708BE, E9A8756A9C423EBF);
	}

	static ::System::Boolean B4F34FF3537029AC_1(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single A6192ED9E9F362A3, ::UnityEngine::RaycastHit& FFA658E6477ECE4C, ::System::Int32 F15B480C21B36D36, ::System::Int32 A53E964CBEF24277, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE, ::UnityEngine::Transform* E9A8756A9C423EBF)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Int32, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FFDD423A4CF0A63A_B4F34FF3537029AC_1_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, A6192ED9E9F362A3, FFA658E6477ECE4C, F15B480C21B36D36, A53E964CBEF24277, B207DE340E6708BE, E9A8756A9C423EBF);
	}

	static ::System::Int32 A9493100B07D78FE(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single A6192ED9E9F362A3, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
	{
		return ((::System::Int32(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + FFDD423A4CF0A63A_A9493100B07D78FE_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, A6192ED9E9F362A3, A0B637322D792280, B207DE340E6708BE);
	}

	static ::System::Boolean EB2EAC5E10E3AD68_1(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::System::Single A6192ED9E9F362A3, ::UnityEngine::Transform* E9A8756A9C423EBF, ::UnityEngine::RaycastHit& FFA658E6477ECE4C, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Transform*, ::UnityEngine::RaycastHit&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + FFDD423A4CF0A63A_EB2EAC5E10E3AD68_1_OFFSET))(A1E9FC52BB90CAF8, A6192ED9E9F362A3, E9A8756A9C423EBF, FFA658E6477ECE4C, A0B637322D792280, B207DE340E6708BE);
	}

	static ::System::Boolean EC4A2AFE0B7DF66E(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::System::Single A6192ED9E9F362A3, ::UnityEngine::RaycastHit& FFA658E6477ECE4C, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + FFDD423A4CF0A63A_EC4A2AFE0B7DF66E_OFFSET))(A1E9FC52BB90CAF8, A6192ED9E9F362A3, FFA658E6477ECE4C, A0B637322D792280, B207DE340E6708BE);
	}

	static ::System::Boolean EB2EAC5E10E3AD68_2(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::System::Single A6192ED9E9F362A3, ::UnityEngine::RaycastHit& FFA658E6477ECE4C, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + FFDD423A4CF0A63A_EB2EAC5E10E3AD68_2_OFFSET))(A1E9FC52BB90CAF8, A6192ED9E9F362A3, FFA658E6477ECE4C, A0B637322D792280, B207DE340E6708BE);
	}

	static ::System::Boolean B4F34FF3537029AC_2(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single A6192ED9E9F362A3, ::UnityEngine::RaycastHit& FFA658E6477ECE4C, ::System::Int32 F15B480C21B36D36, ::System::Int32 A53E964CBEF24277, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE, ::FFDD423A4CF0A63A_E6A8946BCE1E7A0C& A9381041F1373AA2)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Int32, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, ::FFDD423A4CF0A63A_E6A8946BCE1E7A0C&))((::PBYTE)hIl2Cpp + FFDD423A4CF0A63A_B4F34FF3537029AC_2_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, A6192ED9E9F362A3, FFA658E6477ECE4C, F15B480C21B36D36, A53E964CBEF24277, B207DE340E6708BE, A9381041F1373AA2);
	}
};
