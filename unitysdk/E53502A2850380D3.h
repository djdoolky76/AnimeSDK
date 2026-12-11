#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E53502A2850380D3_SlopeCheckDirection.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/QueryTriggerInteraction.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define E53502A2850380D3_A68BF32296F3E445_OFFSET UNITYSDK_OFFSET(0x9C142C0)
#define E53502A2850380D3_A7666D34C00CDB7E_OFFSET UNITYSDK_OFFSET(0x9C13640)
#define E53502A2850380D3_AC9F77AB56D1E1D9_OFFSET UNITYSDK_OFFSET(0x9C13790)
#define E53502A2850380D3_ADBA0E727999E868_OFFSET UNITYSDK_OFFSET(0x9C12AD0)
#define E53502A2850380D3_AE368D8C63B78670_OFFSET UNITYSDK_OFFSET(0x9C12F60)
#define E53502A2850380D3_B15549803FA55A17_OFFSET UNITYSDK_OFFSET(0x9C12730)
#define E53502A2850380D3_B6F45C81BB6F8126_OFFSET UNITYSDK_OFFSET(0x9C13310)
#define E53502A2850380D3_B7568D8C751D5C3E_OFFSET UNITYSDK_OFFSET(0x9C14370)
#define E53502A2850380D3_BC1637ECCE4D30C4_OFFSET UNITYSDK_OFFSET(0x9C12F30)
#define E53502A2850380D3_BFA2F80C997C4515_OFFSET UNITYSDK_OFFSET(0x9C13460)
#define E53502A2850380D3_E468E7C55F84B752_OFFSET UNITYSDK_OFFSET(0x9C162A0)
#define E53502A2850380D3_ED85A617C250BB39_OFFSET UNITYSDK_OFFSET(0x9C13F90)
#define E53502A2850380D3_F3FCE4C83A47A50A_OFFSET UNITYSDK_OFFSET(0x9C138E0)
#define E53502A2850380D3_F6CFAAB12A7DB2B2_OFFSET UNITYSDK_OFFSET(0x9C14A90)
#define E53502A2850380D3_FF2ADE85234CF9D5_OFFSET UNITYSDK_OFFSET(0x9C12C50)
#define E53502A2850380D3__CCTOR_OFFSET UNITYSDK_OFFSET(0x9C132C0)

inline static constexpr unsigned int E53502A2850380D3_TypeDefinitionIndex = 22490;

class E53502A2850380D3 : public ::System::Object
{
public:
	static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_BC2D084BDB16110A()
	{
		return (::Il2CppArray<::UnityEngine::Collider*>**)Il2CppClass::FromTypeDefinitionIndex(E53502A2850380D3_TypeDefinitionIndex)->GetStaticField(0x8FD0, 2);
	}
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_A95B10D5C825D212()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(E53502A2850380D3_TypeDefinitionIndex)->GetStaticField(0x8FD8, 2);
	}
	static ::System::Nullable_1<::System::Single>* StaticGet_BDAA65C629791344()
	{
		return (::System::Nullable_1<::System::Single>*)Il2CppClass::FromTypeDefinitionIndex(E53502A2850380D3_TypeDefinitionIndex)->GetStaticField(0x6B28, 1);
	}
	static ::System::Nullable_1<::System::Single>* StaticGet_B07AD9E125E33AA8()
	{
		return (::System::Nullable_1<::System::Single>*)Il2CppClass::FromTypeDefinitionIndex(E53502A2850380D3_TypeDefinitionIndex)->GetStaticField(0x6B30, 1);
	}
	static ::System::Nullable_1<::System::Single>* StaticGet_AA745C26F478A4A9()
	{
		return (::System::Nullable_1<::System::Single>*)Il2CppClass::FromTypeDefinitionIndex(E53502A2850380D3_TypeDefinitionIndex)->GetStaticField(0x6B38, 1);
	}
	static ::System::Nullable_1<::System::Single>* StaticGet_E96C7BA475B1E921()
	{
		return (::System::Nullable_1<::System::Single>*)Il2CppClass::FromTypeDefinitionIndex(E53502A2850380D3_TypeDefinitionIndex)->GetStaticField(0x6B40, 1);
	}
	// static const ::System::Single BEFB15D29550370A; // 0x0
	// static const ::System::Int32 F3D7DCEF85DF04BB = 0x101; // 0x0
	// static const ::System::Int32 B5704F9B7FF9006B = 0x101; // 0x0
	// static const ::System::Int32 E0352DAF8377D441 = 0x101; // 0x0
	// static const ::System::Single ADE286807418AFA4; // 0x0
	// static const ::System::Single ED2EB12449EB01BC; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E53502A2850380D3__CCTOR_OFFSET))();
	}

	static ::System::Boolean B15549803FA55A17(::UnityEngine::Vector3 AEC8D42E59162A9C, ::System::Single B07826CE2AC3410D, ::System::Single EEA759FBA57119B0, ::UnityEngine::RaycastHit& FFA658E6477ECE4C, ::System::Int32 B37B5EE52465AAA4)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Int32))((::PBYTE)hIl2Cpp + E53502A2850380D3_B15549803FA55A17_OFFSET))(AEC8D42E59162A9C, B07826CE2AC3410D, EEA759FBA57119B0, FFA658E6477ECE4C, B37B5EE52465AAA4);
	}

	static ::System::Boolean FF2ADE85234CF9D5(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769, ::System::Single E3BFEC822C6B4AC6)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + E53502A2850380D3_FF2ADE85234CF9D5_OFFSET))(F4191CE07968336A, F057CEE851D2D769, E3BFEC822C6B4AC6);
	}

	static ::System::Single BC1637ECCE4D30C4()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + E53502A2850380D3_BC1637ECCE4D30C4_OFFSET))();
	}

	static ::System::Boolean AE368D8C63B78670(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769, ::System::Int32 A0B637322D792280)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + E53502A2850380D3_AE368D8C63B78670_OFFSET))(F4191CE07968336A, F057CEE851D2D769, A0B637322D792280);
	}

	static ::System::Single B6F45C81BB6F8126()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + E53502A2850380D3_B6F45C81BB6F8126_OFFSET))();
	}

	static ::System::Boolean BFA2F80C997C4515(::UnityEngine::Vector3 AEC8D42E59162A9C, ::System::Single B07826CE2AC3410D, ::System::Single EEA759FBA57119B0, ::UnityEngine::RaycastHit& FFA658E6477ECE4C, ::System::Int32 B37B5EE52465AAA4)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Int32))((::PBYTE)hIl2Cpp + E53502A2850380D3_BFA2F80C997C4515_OFFSET))(AEC8D42E59162A9C, B07826CE2AC3410D, EEA759FBA57119B0, FFA658E6477ECE4C, B37B5EE52465AAA4);
	}

	static ::System::Single A7666D34C00CDB7E()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + E53502A2850380D3_A7666D34C00CDB7E_OFFSET))();
	}

	static ::System::Single AC9F77AB56D1E1D9()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + E53502A2850380D3_AC9F77AB56D1E1D9_OFFSET))();
	}

	static ::System::Boolean F3FCE4C83A47A50A(::UnityEngine::Vector3 AEC8D42E59162A9C, ::System::Single FDDC4A5D36680851, ::System::Single EEA759FBA57119B0, ::UnityEngine::RaycastHit& FFA658E6477ECE4C, ::System::Int32 B37B5EE52465AAA4, ::System::Single A464EDA5FEB20ECB, ::UnityEngine::QueryTriggerInteraction E7FC410AE1EC6396)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Int32, ::System::Single, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + E53502A2850380D3_F3FCE4C83A47A50A_OFFSET))(AEC8D42E59162A9C, FDDC4A5D36680851, EEA759FBA57119B0, FFA658E6477ECE4C, B37B5EE52465AAA4, A464EDA5FEB20ECB, E7FC410AE1EC6396);
	}

	static ::System::Boolean A68BF32296F3E445(::UnityEngine::Vector3 E98DF407115C18BB)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E53502A2850380D3_A68BF32296F3E445_OFFSET))(E98DF407115C18BB);
	}

	static ::System::Boolean ED85A617C250BB39(::UnityEngine::Vector3 AEC8D42E59162A9C, ::System::Single FDDC4A5D36680851, ::System::Single EEA759FBA57119B0, ::UnityEngine::RaycastHit& FFA658E6477ECE4C, ::System::Int32 B37B5EE52465AAA4, ::UnityEngine::QueryTriggerInteraction E7FC410AE1EC6396)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + E53502A2850380D3_ED85A617C250BB39_OFFSET))(AEC8D42E59162A9C, FDDC4A5D36680851, EEA759FBA57119B0, FFA658E6477ECE4C, B37B5EE52465AAA4, E7FC410AE1EC6396);
	}

	static ::System::Boolean B7568D8C751D5C3E(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769, ::UnityEngine::Vector3& B507EEDC6C1B9EB5, ::UnityEngine::Transform* EC091029396B7813, ::System::Single F4164C87515A04DC, ::System::Single A80EE4F1CE19CB06, ::System::Int32 A0B637322D792280)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + E53502A2850380D3_B7568D8C751D5C3E_OFFSET))(F4191CE07968336A, F057CEE851D2D769, B507EEDC6C1B9EB5, EC091029396B7813, F4164C87515A04DC, A80EE4F1CE19CB06, A0B637322D792280);
	}

	static ::System::Void ADBA0E727999E868()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E53502A2850380D3_ADBA0E727999E868_OFFSET))();
	}

	static ::System::Boolean F6CFAAB12A7DB2B2(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769, ::System::Single F2BBB7079895E026, ::E53502A2850380D3_SlopeCheckDirection AA7C32A4AC2D5E58)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::E53502A2850380D3_SlopeCheckDirection))((::PBYTE)hIl2Cpp + E53502A2850380D3_F6CFAAB12A7DB2B2_OFFSET))(F4191CE07968336A, F057CEE851D2D769, F2BBB7079895E026, AA7C32A4AC2D5E58);
	}

	static ::System::Single E468E7C55F84B752()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + E53502A2850380D3_E468E7C55F84B752_OFFSET))();
	}
};
