#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define VLB_MESHGENERATOR___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x15362F00)
#define VLB_MESHGENERATOR___C__DISPLAYCLASS6_0__GENERATECONEZ_RADII_DOUBLECAPS_B__0_OFFSET UNITYSDK_OFFSET(0x15362F20)
#define VLB_MESHGENERATOR___C__DISPLAYCLASS6_0__GENERATECONEZ_RADII_DOUBLECAPS_B__1_OFFSET UNITYSDK_OFFSET(0x15362F30)

namespace VLB
{
	inline static constexpr unsigned int MeshGenerator___c__DisplayClass6_0_TypeDefinitionIndex = 59063;

	class MeshGenerator___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::System::Func_2<::System::Int32, ::System::Int32>* vertCenterFromSlide; // 0x10
		::System::Func_2<::System::Int32, ::System::Int32>* vertSidesStartFromSlide; // 0x18
		::System::Int32 numSides; // 0x20
		::System::Int32 vertCountSides; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _GenerateConeZ_Radii_DoubleCaps_b__0(::System::Int32 EA41665E49DB10C5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR___C__DISPLAYCLASS6_0__GENERATECONEZ_RADII_DOUBLECAPS_B__0_OFFSET))(this, EA41665E49DB10C5);
		}

		::System::Int32 _GenerateConeZ_Radii_DoubleCaps_b__1(::System::Int32 EA41665E49DB10C5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR___C__DISPLAYCLASS6_0__GENERATECONEZ_RADII_DOUBLECAPS_B__1_OFFSET))(this, EA41665E49DB10C5);
		}
	};
}
