#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define VLB_MESHGENERATOR___C__DISPLAYCLASS6_1__CTOR_OFFSET UNITYSDK_OFFSET(0x15362F10)
#define VLB_MESHGENERATOR___C__DISPLAYCLASS6_1__GENERATECONEZ_RADII_DOUBLECAPS_B__2_OFFSET UNITYSDK_OFFSET(0x15362F40)

namespace VLB
{
	inline static constexpr unsigned int MeshGenerator___c__DisplayClass6_1_TypeDefinitionIndex = 59064;

	class MeshGenerator___c__DisplayClass6_1 : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Int32>* indices; // 0x10
		::System::Object* CS___8__locals1; // 0x18
		::System::Int32 ind; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR___C__DISPLAYCLASS6_1__CTOR_OFFSET))(this);
		}

		::System::Void _GenerateConeZ_Radii_DoubleCaps_b__2(::System::Int32 EA41665E49DB10C5, ::System::Boolean B93AF130A5643B27)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR___C__DISPLAYCLASS6_1__GENERATECONEZ_RADII_DOUBLECAPS_B__2_OFFSET))(this, EA41665E49DB10C5, B93AF130A5643B27);
		}
	};
}
