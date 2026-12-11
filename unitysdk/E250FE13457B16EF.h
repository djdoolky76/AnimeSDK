#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F3DAD5D5E93FDAE9.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::AI { class NavMeshAgent; }
namespace UnityEngine::AI { class NavMeshPath; }

#define E250FE13457B16EF_A5E17ABA027845A4_OFFSET UNITYSDK_OFFSET(0x8641280)
#define E250FE13457B16EF_A64630D745D23EDA_OFFSET UNITYSDK_OFFSET(0x8640380)
#define E250FE13457B16EF_B7D48F5DEB9F1709_OFFSET UNITYSDK_OFFSET(0x8640B00)
#define E250FE13457B16EF_B81CF8DF12AC2671_OFFSET UNITYSDK_OFFSET(0x86401F0)
#define E250FE13457B16EF_BF3A62F70C2E0984_OFFSET UNITYSDK_OFFSET(0x8640E30)
#define E250FE13457B16EF_BFA79E20ECC4E8BA_OFFSET UNITYSDK_OFFSET(0x8640030)
#define E250FE13457B16EF_E95DC6AF509AC654_OFFSET UNITYSDK_OFFSET(0x86410B0)
#define E250FE13457B16EF_F8DC6EE5C0B6065A_OFFSET UNITYSDK_OFFSET(0x8640FD0)
#define E250FE13457B16EF_FE9707518118E435_OFFSET UNITYSDK_OFFSET(0x8640670)
#define E250FE13457B16EF_FF9D24B721C4A59D_OFFSET UNITYSDK_OFFSET(0x8640840)
#define E250FE13457B16EF__CCTOR_OFFSET UNITYSDK_OFFSET(0x8640F40)

inline static constexpr unsigned int E250FE13457B16EF_TypeDefinitionIndex = 258;

class E250FE13457B16EF : public ::System::Object
{
public:
	static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_AE6648EF776B1229()
	{
		return (::Il2CppArray<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(E250FE13457B16EF_TypeDefinitionIndex)->GetStaticField(0x6258, 2);
	}
	static ::System::Action_2<::UnityEngine::AI::NavMeshAgent*, ::UnityEngine::AI::NavMeshPath*>** StaticGet_A2CA0FC00E35903A()
	{
		return (::System::Action_2<::UnityEngine::AI::NavMeshAgent*, ::UnityEngine::AI::NavMeshPath*>**)Il2CppClass::FromTypeDefinitionIndex(E250FE13457B16EF_TypeDefinitionIndex)->GetStaticField(0x6260, 2);
	}
	static ::System::Collections::Generic::List_1<::F3DAD5D5E93FDAE9>** StaticGet_F97C7560F3B9A4E7()
	{
		return (::System::Collections::Generic::List_1<::F3DAD5D5E93FDAE9>**)Il2CppClass::FromTypeDefinitionIndex(E250FE13457B16EF_TypeDefinitionIndex)->GetStaticField(0x6268, 2);
	}
	static ::UnityEngine::AI::NavMeshPath** StaticGet_B346E60D41DB4223()
	{
		return (::UnityEngine::AI::NavMeshPath**)Il2CppClass::FromTypeDefinitionIndex(E250FE13457B16EF_TypeDefinitionIndex)->GetStaticField(0x6270, 2);
	}
	// static const ::System::Single B5715AF762F4A71A; // 0x0
	// static const ::System::Single AC153FFBE06A1EC3; // 0x0
	// static const ::System::Single ABCB60FB49EAB24E; // 0x0
	// static const ::System::Single EB1904B37ACA9BB7; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E250FE13457B16EF__CCTOR_OFFSET))();
	}

	static ::System::Action_2<::UnityEngine::AI::NavMeshAgent*, ::UnityEngine::AI::NavMeshPath*>* BFA79E20ECC4E8BA()
	{
		return ((::System::Action_2<::UnityEngine::AI::NavMeshAgent*, ::UnityEngine::AI::NavMeshPath*>*(*)())((::PBYTE)hIl2Cpp + E250FE13457B16EF_BFA79E20ECC4E8BA_OFFSET))();
	}

	static ::System::Int32 B81CF8DF12AC2671(::UnityEngine::AI::NavMeshPath* F3750C4E81B54C2E)
	{
		return ((::System::Int32(*)(::UnityEngine::AI::NavMeshPath*))((::PBYTE)hIl2Cpp + E250FE13457B16EF_B81CF8DF12AC2671_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Boolean FE9707518118E435(::UnityEngine::Vector3 FF896236646327A5, ::UnityEngine::Vector3 F9E6DA15282A7E83, ::UnityEngine::Vector3 FB114E0661DF0A10)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E250FE13457B16EF_FE9707518118E435_OFFSET))(FF896236646327A5, F9E6DA15282A7E83, FB114E0661DF0A10);
	}

	static ::System::Collections::Generic::List_1<::F3DAD5D5E93FDAE9>* FF9D24B721C4A59D(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single E7D0896168CB49B3, ::System::Int32 AAD8D135308D56DC)
	{
		return ((::System::Collections::Generic::List_1<::F3DAD5D5E93FDAE9>*(*)(::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + E250FE13457B16EF_FF9D24B721C4A59D_OFFSET))(E9B0D312D0999C8E, E7D0896168CB49B3, AAD8D135308D56DC);
	}

	static ::System::Boolean B7D48F5DEB9F1709(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E250FE13457B16EF_B7D48F5DEB9F1709_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493);
	}

	static ::System::Void F8DC6EE5C0B6065A(::UnityEngine::AI::NavMeshAgent* A0554493DC7820D1, ::UnityEngine::AI::NavMeshPath* BBF0633549F8E249)
	{
		return ((::System::Void(*)(::UnityEngine::AI::NavMeshAgent*, ::UnityEngine::AI::NavMeshPath*))((::PBYTE)hIl2Cpp + E250FE13457B16EF_F8DC6EE5C0B6065A_OFFSET))(A0554493DC7820D1, BBF0633549F8E249);
	}

	static ::System::Int32 E95DC6AF509AC654(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single F4166908BE084656)
	{
		return ((::System::Int32(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + E250FE13457B16EF_E95DC6AF509AC654_OFFSET))(E9B0D312D0999C8E, F4166908BE084656);
	}

	static ::System::Single A5E17ABA027845A4(::UnityEngine::AI::NavMeshPath* F3750C4E81B54C2E)
	{
		return ((::System::Single(*)(::UnityEngine::AI::NavMeshPath*))((::PBYTE)hIl2Cpp + E250FE13457B16EF_A5E17ABA027845A4_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Boolean BF3A62F70C2E0984(::System::Boolean A74F0D41C5D940BC, ::UnityEngine::AI::NavMeshPath* F3750C4E81B54C2E)
	{
		return ((::System::Boolean(*)(::System::Boolean, ::UnityEngine::AI::NavMeshPath*))((::PBYTE)hIl2Cpp + E250FE13457B16EF_BF3A62F70C2E0984_OFFSET))(A74F0D41C5D940BC, F3750C4E81B54C2E);
	}

	static ::System::Int32 A64630D745D23EDA(::Il2CppArray<::UnityEngine::Vector3>* B40973C0507553B9, ::System::Int32 EE07655BF1AA0D63)
	{
		return ((::System::Int32(*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32))((::PBYTE)hIl2Cpp + E250FE13457B16EF_A64630D745D23EDA_OFFSET))(B40973C0507553B9, EE07655BF1AA0D63);
	}
};
