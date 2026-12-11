#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TILE_MATERIALATLASKEYREGISTRY_A1ED70236394DA9E_OFFSET UNITYSDK_OFFSET(0xB38EB40)
#define MIHOYO_HYG_TILE_MATERIALATLASKEYREGISTRY_B32113E502DB0F3A_OFFSET UNITYSDK_OFFSET(0xB38EB30)
#define MIHOYO_HYG_TILE_MATERIALATLASKEYREGISTRY_E7076E5D6009CC96_OFFSET UNITYSDK_OFFSET(0xB38EC70)
#define MIHOYO_HYG_TILE_MATERIALATLASKEYREGISTRY_F12D1C2B60CA5BBA_OFFSET UNITYSDK_OFFSET(0xB38EA90)
#define MIHOYO_HYG_TILE_MATERIALATLASKEYREGISTRY_F49A04238E1DB7ED_OFFSET UNITYSDK_OFFSET(0xB38EA80)
#define MIHOYO_HYG_TILE_MATERIALATLASKEYREGISTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB38E9D0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int MaterialAtlasKeyRegistry_TypeDefinitionIndex = 7297;

	class MaterialAtlasKeyRegistry : public ::UnityEngine::ScriptableObject
	{
	public:
		// static const ::System::Int32 FDC5E57DD9158DF2 = 0x0; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* _records; // 0x18
		::System::Int32 _nextKey; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* E3A9E93D773FAE0A; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_MATERIALATLASKEYREGISTRY__CTOR_OFFSET))(this);
		}

		::System::Int32 F49A04238E1DB7ED()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_MATERIALATLASKEYREGISTRY_F49A04238E1DB7ED_OFFSET))(this);
		}

		::System::Void F12D1C2B60CA5BBA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_MATERIALATLASKEYREGISTRY_F12D1C2B60CA5BBA_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* B32113E502DB0F3A()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_MATERIALATLASKEYREGISTRY_B32113E502DB0F3A_OFFSET))(this);
		}

		::System::Int32 A1ED70236394DA9E(::System::String* B5334657D56BFF08)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_MATERIALATLASKEYREGISTRY_A1ED70236394DA9E_OFFSET))(this, B5334657D56BFF08);
		}

		::System::Void E7076E5D6009CC96()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_MATERIALATLASKEYREGISTRY_E7076E5D6009CC96_OFFSET))(this);
		}
	};
}
