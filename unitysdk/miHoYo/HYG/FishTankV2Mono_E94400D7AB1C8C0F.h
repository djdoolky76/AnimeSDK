#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Converter_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Predicate_1; }
namespace miHoYo::HYG { class FishTankV2Mono_BakedPath; }
namespace miHoYo::HYG { class FishTankV2Mono_EB65BEB8C48269DE; }
namespace miHoYo::HYG { class FishTankV2Mono_ProgressSpeed; }

#define MIHOYO_HYG_FISHTANKV2MONO_E94400D7AB1C8C0F_AB2815407EB61DC0_OFFSET UNITYSDK_OFFSET(0x87FD6E0)
#define MIHOYO_HYG_FISHTANKV2MONO_E94400D7AB1C8C0F_E628AA8EEED525EF_OFFSET UNITYSDK_OFFSET(0x87FD760)
#define MIHOYO_HYG_FISHTANKV2MONO_E94400D7AB1C8C0F_E992E201C5286A21_OFFSET UNITYSDK_OFFSET(0x87FD870)
#define MIHOYO_HYG_FISHTANKV2MONO_E94400D7AB1C8C0F_FEFFC8E5F7E5427F_OFFSET UNITYSDK_OFFSET(0x87FD790)
#define MIHOYO_HYG_FISHTANKV2MONO_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x87FD690)
#define MIHOYO_HYG_FISHTANKV2MONO_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x87FD6D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankV2Mono_E94400D7AB1C8C0F_TypeDefinitionIndex = 19264;

	class FishTankV2Mono_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::FishTankV2Mono_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::FishTankV2Mono_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(FishTankV2Mono_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6640, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet_F10CCCAC8803B1D0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FishTankV2Mono_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6648, 2);
		}
		static ::System::Func_2<::System::Single, ::System::String*>** StaticGet_E8A270FFC07B3BD1()
		{
			return (::System::Func_2<::System::Single, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FishTankV2Mono_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6650, 2);
		}
		static ::System::Converter_2<::System::Object*, ::System::Single>** StaticGet_F87ACE43CDC18E60()
		{
			return (::System::Converter_2<::System::Object*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(FishTankV2Mono_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6658, 2);
		}
		static ::System::Predicate_1<::System::Object*>** StaticGet_E9B0AA4116DE4904()
		{
			return (::System::Predicate_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FishTankV2Mono_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6660, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Int32 AB2815407EB61DC0(::miHoYo::HYG::FishTankV2Mono_BakedPath* BF834F5665C88EA2, ::miHoYo::HYG::FishTankV2Mono_BakedPath* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::FishTankV2Mono_BakedPath*, ::miHoYo::HYG::FishTankV2Mono_BakedPath*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_E94400D7AB1C8C0F_AB2815407EB61DC0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Boolean E628AA8EEED525EF(::miHoYo::HYG::FishTankV2Mono_EB65BEB8C48269DE* F90DB48AA708249E)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::FishTankV2Mono_EB65BEB8C48269DE*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_E94400D7AB1C8C0F_E628AA8EEED525EF_OFFSET))(this, F90DB48AA708249E);
		}

		::System::String* FEFFC8E5F7E5427F(::System::Single F90DB48AA708249E)
		{
			return ((::System::String*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_E94400D7AB1C8C0F_FEFFC8E5F7E5427F_OFFSET))(this, F90DB48AA708249E);
		}

		::System::Single E992E201C5286A21(::miHoYo::HYG::FishTankV2Mono_ProgressSpeed* BFADF3D8BE4A3DE6)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::FishTankV2Mono_ProgressSpeed*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_E94400D7AB1C8C0F_E992E201C5286A21_OFFSET))(this, BFADF3D8BE4A3DE6);
		}
	};
}
