#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AAC218D3345412C9.h"
#include "unitysdk/F4C2C9D86933776C.h"

namespace miHoYo::HYG { class AbstractPlaneData; }

#define MIHOYO_HYG_PLANEMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9BAE8F0)
#define MIHOYO_HYG_PLANEMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9BAE910)
#define MIHOYO_HYG_PLANEMANAGER___C___CCTOR_B__171_0_OFFSET UNITYSDK_OFFSET(0x9BAE920)
#define MIHOYO_HYG_PLANEMANAGER___C___CCTOR_B__171_1_OFFSET UNITYSDK_OFFSET(0x9BAE960)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneManager___c_TypeDefinitionIndex = 22361;

	class PlaneManager___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlaneManager___c_TypeDefinitionIndex)->GetStaticField(0x8F68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean __cctor_b__171_0(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777, ::AAC218D3345412C9 A9B0CEC4D3EBB879)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*, ::AAC218D3345412C9))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER___C___CCTOR_B__171_0_OFFSET))(this, BE3E6A970BCB4777, A9B0CEC4D3EBB879);
		}

		::System::Boolean __cctor_b__171_1(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777, ::F4C2C9D86933776C EC05283B0823CC6B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*, ::F4C2C9D86933776C))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER___C___CCTOR_B__171_1_OFFSET))(this, BE3E6A970BCB4777, EC05283B0823CC6B);
		}
	};
}
