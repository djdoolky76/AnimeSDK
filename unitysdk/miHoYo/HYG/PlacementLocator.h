#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/PlacementLocator_SortingOrder.h"

namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PLACEMENTLOCATOR_E16F2FA705918742_OFFSET UNITYSDK_OFFSET(0xB1FC9E0)
#define MIHOYO_HYG_PLACEMENTLOCATOR_E9D5D0002CAB6636_OFFSET UNITYSDK_OFFSET(0xB1FCC50)
#define MIHOYO_HYG_PLACEMENTLOCATOR_FCFEE562527B121D_OFFSET UNITYSDK_OFFSET(0xB1FCED0)
#define MIHOYO_HYG_PLACEMENTLOCATOR_FD7E747F5625C97A_OFFSET UNITYSDK_OFFSET(0xB1FCA90)
#define MIHOYO_HYG_PLACEMENTLOCATOR_FE7B5FD4AAC40EA1_OFFSET UNITYSDK_OFFSET(0xB1FCF50)
#define MIHOYO_HYG_PLACEMENTLOCATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB1FCA60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlacementLocator_TypeDefinitionIndex = 6692;

	class PlacementLocator : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::System::Comparison_1<::UnityEngine::Vector3>** StaticGet_E8B7DD119F016473()
		{
			return (::System::Comparison_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(PlacementLocator_TypeDefinitionIndex)->GetStaticField(0xBCA8, 2);
		}
		static ::System::Comparison_1<::UnityEngine::Vector3>** StaticGet_E5013712C6DBE3D3()
		{
			return (::System::Comparison_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(PlacementLocator_TypeDefinitionIndex)->GetStaticField(0xBCB0, 2);
		}
		static ::System::Boolean* StaticGet_B3AC60A76B51BE60()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PlacementLocator_TypeDefinitionIndex)->GetStaticField(0x7CA8, 1);
		}
		static ::UnityEngine::Vector3* StaticGet_B6A43A87CD8A015A()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(PlacementLocator_TypeDefinitionIndex)->GetStaticField(0x7CAC, 1);
		}
		::System::String* desc; // 0x18
		::System::Boolean includeSelf; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTLOCATOR__CTOR_OFFSET))(this);
		}

		static ::System::Comparison_1<::UnityEngine::Vector3>* E16F2FA705918742()
		{
			return ((::System::Comparison_1<::UnityEngine::Vector3>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTLOCATOR_E16F2FA705918742_OFFSET))();
		}

		static ::System::Int32 FD7E747F5625C97A(::UnityEngine::Vector3 AFCA99D64D1661F2, ::UnityEngine::Vector3 F80D0E884F6BF686)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTLOCATOR_FD7E747F5625C97A_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		static ::System::Void E9D5D0002CAB6636(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* E35136D3F9C59332, ::UnityEngine::Vector3 A1B6624EDD6BB55A, ::miHoYo::HYG::PlacementLocator_SortingOrder B19C2ED150CD1A7C, ::System::Boolean A05F598E6FF88149)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::miHoYo::HYG::PlacementLocator_SortingOrder, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTLOCATOR_E9D5D0002CAB6636_OFFSET))(E35136D3F9C59332, A1B6624EDD6BB55A, B19C2ED150CD1A7C, A05F598E6FF88149);
		}

		static ::System::Comparison_1<::UnityEngine::Vector3>* FCFEE562527B121D()
		{
			return ((::System::Comparison_1<::UnityEngine::Vector3>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTLOCATOR_FCFEE562527B121D_OFFSET))();
		}

		static ::System::Int32 FE7B5FD4AAC40EA1(::UnityEngine::Vector3 AFCA99D64D1661F2, ::UnityEngine::Vector3 F80D0E884F6BF686)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTLOCATOR_FE7B5FD4AAC40EA1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
	};
}
