#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionType.h"
#include "unitysdk/miHoYo/HYG/PlaneCellDirection4.h"
#include "unitysdk/CellRect.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/MaterialPropertyValueStruct.h"

class E9B2161413C1E986;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E515846B2D4EF44E_A2A6BC3EEA0A6BB4_OFFSET UNITYSDK_OFFSET(0xCCFF020)
#define E515846B2D4EF44E_B8D43F7C848A0BC1_OFFSET UNITYSDK_OFFSET(0xCCFF980)
#define E515846B2D4EF44E_E474B70AABA63AE2_OFFSET UNITYSDK_OFFSET(0xCCFE9E0)
#define E515846B2D4EF44E_E5F0C809B2CC029D_OFFSET UNITYSDK_OFFSET(0xCCFE7F0)
#define E515846B2D4EF44E_F249CAA5D9A85D30_OFFSET UNITYSDK_OFFSET(0xCCFEC60)

inline static constexpr unsigned int E515846B2D4EF44E_TypeDefinitionIndex = 16050;

class E515846B2D4EF44E : public ::System::Object
{
public:
	// static const ::System::String* E90AC60B92CD8E3A; // 0x0
	// static const ::System::String* A3009988C56771A3; // 0x0

	static ::System::Boolean E5F0C809B2CC029D(::CellRect& A4839AC50D3D9F80, ::miHoYo::HYG::PlaneCellDirection4 BCE7ABB9696C7107, ::miHoYo::HYG::UGC::Region::RegionType A0B8033B721919AE, ::System::Int32& A77E76E75A7FDD20, ::System::Int32& B41F1DD206A2487B, ::System::Int32& AFC82FA9C11E082A, ::System::Int32& EA95C289B9A2BD39)
	{
		return ((::System::Boolean(*)(::CellRect&, ::miHoYo::HYG::PlaneCellDirection4, ::miHoYo::HYG::UGC::Region::RegionType, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + E515846B2D4EF44E_E5F0C809B2CC029D_OFFSET))(A4839AC50D3D9F80, BCE7ABB9696C7107, A0B8033B721919AE, A77E76E75A7FDD20, B41F1DD206A2487B, AFC82FA9C11E082A, EA95C289B9A2BD39);
	}

	static ::System::Boolean E474B70AABA63AE2(::UnityEngine::Vector3 A4A0B2EF52EDB509, ::System::Int32 AFC82FA9C11E082A, ::System::Int32 EA95C289B9A2BD39, ::System::Single EB0AC9D1F9B5E7A6, ::System::Single B256CE49E59FCEA2, ::System::Single E56E838665C0483C, ::System::Int32 F359157E2F628CFD, ::UnityEngine::Vector3& B04B9FAB8C0083C9, ::UnityEngine::Vector3& F0C4195D45FF4AC5)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + E515846B2D4EF44E_E474B70AABA63AE2_OFFSET))(A4A0B2EF52EDB509, AFC82FA9C11E082A, EA95C289B9A2BD39, EB0AC9D1F9B5E7A6, B256CE49E59FCEA2, E56E838665C0483C, F359157E2F628CFD, B04B9FAB8C0083C9, F0C4195D45FF4AC5);
	}

	static ::System::Boolean F249CAA5D9A85D30(::E9B2161413C1E986* A3A86EDAC6A6B789, ::miHoYo::HYG::UGC::Region::RegionType A0B8033B721919AE, ::UnityEngine::Vector3& B04B9FAB8C0083C9, ::UnityEngine::Vector3& F0C4195D45FF4AC5)
	{
		return ((::System::Boolean(*)(::E9B2161413C1E986*, ::miHoYo::HYG::UGC::Region::RegionType, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + E515846B2D4EF44E_F249CAA5D9A85D30_OFFSET))(A3A86EDAC6A6B789, A0B8033B721919AE, B04B9FAB8C0083C9, F0C4195D45FF4AC5);
	}

	static ::System::Void A2A6BC3EEA0A6BB4(::System::Collections::Generic::List_1<::miHoYo::HYG::MaterialPropertyValueStruct>* E85F03E480533AF4, ::E9B2161413C1E986* A3A86EDAC6A6B789, ::miHoYo::HYG::UGC::Region::RegionType A0B8033B721919AE, ::System::UInt64 FB4A3C55DE66C4A2)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::MaterialPropertyValueStruct>*, ::E9B2161413C1E986*, ::miHoYo::HYG::UGC::Region::RegionType, ::System::UInt64))((::PBYTE)hIl2Cpp + E515846B2D4EF44E_A2A6BC3EEA0A6BB4_OFFSET))(E85F03E480533AF4, A3A86EDAC6A6B789, A0B8033B721919AE, FB4A3C55DE66C4A2);
	}

	static ::miHoYo::HYG::MaterialPropertyValueStruct B8D43F7C848A0BC1(::System::String* FBCE0294D880A5AA, ::UnityEngine::Vector3 E195662459BB85EA, ::System::Single FA30CB9475971A48)
	{
		return ((::miHoYo::HYG::MaterialPropertyValueStruct(*)(::System::String*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + E515846B2D4EF44E_B8D43F7C848A0BC1_OFFSET))(FBCE0294D880A5AA, E195662459BB85EA, FA30CB9475971A48);
	}
};
