#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_F33FD2EDF1CC0B36_B21DE79F71CE82CE_OFFSET UNITYSDK_OFFSET(0x982EFD0)
#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_F33FD2EDF1CC0B36_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0x982F1E0)
#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_F33FD2EDF1CC0B36__CCTOR_OFFSET UNITYSDK_OFFSET(0x982F3D0)
#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_F33FD2EDF1CC0B36__CTOR_OFFSET UNITYSDK_OFFSET(0x982F3C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VegetationTerrainGrassVisualizer_F33FD2EDF1CC0B36_TypeDefinitionIndex = 21757;

	class VegetationTerrainGrassVisualizer_F33FD2EDF1CC0B36 : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_F797D962D3699592()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VegetationTerrainGrassVisualizer_F33FD2EDF1CC0B36_TypeDefinitionIndex)->GetStaticField(0x67F4, 1);
		}
		::Il2CppArray<::Unity::Collections::NativeArray_1<::System::Single>>* EF03586493479390; // 0x10
		::Unity::Collections::NativeArray_1<::System::UInt16> A6B2EDB09156D206; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_F33FD2EDF1CC0B36__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_F33FD2EDF1CC0B36__CCTOR_OFFSET))();
		}

		::System::Void B21DE79F71CE82CE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_F33FD2EDF1CC0B36_B21DE79F71CE82CE_OFFSET))(this);
		}

		::System::Void F1B304E66804104C()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_F33FD2EDF1CC0B36_F1B304E66804104C_OFFSET))(this);
		}
	};
}
