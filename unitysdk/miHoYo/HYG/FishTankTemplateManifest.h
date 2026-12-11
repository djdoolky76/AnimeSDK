#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace miHoYo::HYG { class FishTankArchetype; }
namespace miHoYo::HYG { class FishTankComposition; }
namespace miHoYo::HYG { class FishTankCoverageRule; }
namespace miHoYo::HYG { class FishTankGroupTemplate; }
namespace miHoYo::HYG { class FishTankTemplateSlot; }

#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_A3EA57C05CB4F8F8_OFFSET UNITYSDK_OFFSET(0xA265420)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_A3F789C8A71630D2_OFFSET UNITYSDK_OFFSET(0xA2633A0)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_ACAFA911613F0B16_OFFSET UNITYSDK_OFFSET(0xA263460)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_AD4EB73883B623C8_OFFSET UNITYSDK_OFFSET(0xA261C60)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_AE3958D8E9FBB732_OFFSET UNITYSDK_OFFSET(0xA2643F0)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_B9D31BA020A47D09_OFFSET UNITYSDK_OFFSET(0xA264060)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_E499D902D6C6E34F_OFFSET UNITYSDK_OFFSET(0xA264290)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_EB724CCAF2C11EB4_OFFSET UNITYSDK_OFFSET(0xA263020)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_F4222570219A440B_OFFSET UNITYSDK_OFFSET(0xA265000)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_F65F46434D97B6AE_OFFSET UNITYSDK_OFFSET(0xA262F40)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_F844D8B041C6CDBA_OFFSET UNITYSDK_OFFSET(0xA264540)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_FB75C7D11FD05CCB_OFFSET UNITYSDK_OFFSET(0xA261970)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST__CTOR_OFFSET UNITYSDK_OFFSET(0xA262DB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankTemplateManifest_TypeDefinitionIndex = 24310;

	class FishTankTemplateManifest : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Int32 version; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* layoutFamilyId; // 0x20
		::System::Int32 maxRuntimeFishCount; // 0x28
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankArchetype*>* archetypes; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankGroupTemplate*>* templates; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST__CTOR_OFFSET))(this);
		}

		static ::System::String* FB75C7D11FD05CCB(::miHoYo::HYG::FishTankGroupTemplate* E361C7E20F3107B2)
		{
			return ((::System::String*(*)(::miHoYo::HYG::FishTankGroupTemplate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_FB75C7D11FD05CCB_OFFSET))(E361C7E20F3107B2);
		}

		static ::System::Boolean F65F46434D97B6AE(::miHoYo::HYG::FishTankComposition* E361C7E20F3107B2, ::miHoYo::HYG::FishTankComposition* F57FC2D4DBE7DE61)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::FishTankComposition*, ::miHoYo::HYG::FishTankComposition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_F65F46434D97B6AE_OFFSET))(E361C7E20F3107B2, F57FC2D4DBE7DE61);
		}

		static ::System::Boolean EB724CCAF2C11EB4(::miHoYo::HYG::FishTankGroupTemplate* E361C7E20F3107B2, ::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::FishTankGroupTemplate*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_EB724CCAF2C11EB4_OFFSET))(E361C7E20F3107B2, BF2D9C596B514F72);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankComposition*>* ACAFA911613F0B16(::System::Int32 ABB9518E2D9D6CB0, ::System::Int32 A932D3CEDBD4D615)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankComposition*>*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_ACAFA911613F0B16_OFFSET))(ABB9518E2D9D6CB0, A932D3CEDBD4D615);
		}

		static ::System::Void AE3958D8E9FBB732(::System::Text::StringBuilder* A4B9D9E250027540, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_AE3958D8E9FBB732_OFFSET))(A4B9D9E250027540, E195662459BB85EA);
		}

		static ::System::Void F844D8B041C6CDBA(::System::Text::StringBuilder* A4B9D9E250027540, ::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankTemplateSlot*>* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankTemplateSlot*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_F844D8B041C6CDBA_OFFSET))(A4B9D9E250027540, FF234AD3F764F6AB);
		}

		::System::Boolean F4222570219A440B(::miHoYo::HYG::FishTankComposition* F57FC2D4DBE7DE61, ::miHoYo::HYG::FishTankGroupTemplate*& E8988C4E360C2217, ::miHoYo::HYG::FishTankCoverageRule*& BE47AD1E9171AE3B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::FishTankComposition*, ::miHoYo::HYG::FishTankGroupTemplate*&, ::miHoYo::HYG::FishTankCoverageRule*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_F4222570219A440B_OFFSET))(this, F57FC2D4DBE7DE61, E8988C4E360C2217, BE47AD1E9171AE3B);
		}

		static ::System::String* AD4EB73883B623C8(::miHoYo::HYG::FishTankGroupTemplate* E361C7E20F3107B2)
		{
			return ((::System::String*(*)(::miHoYo::HYG::FishTankGroupTemplate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_AD4EB73883B623C8_OFFSET))(E361C7E20F3107B2);
		}

		static ::System::String* E499D902D6C6E34F(::miHoYo::HYG::FishTankComposition* E10CB69607D1AC25)
		{
			return ((::System::String*(*)(::miHoYo::HYG::FishTankComposition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_E499D902D6C6E34F_OFFSET))(E10CB69607D1AC25);
		}

		static ::System::Boolean A3EA57C05CB4F8F8(::miHoYo::HYG::FishTankGroupTemplate* E361C7E20F3107B2, ::miHoYo::HYG::FishTankCoverageRule* A33D9A02F5857D77, ::miHoYo::HYG::FishTankComposition* F57FC2D4DBE7DE61)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::FishTankGroupTemplate*, ::miHoYo::HYG::FishTankCoverageRule*, ::miHoYo::HYG::FishTankComposition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_A3EA57C05CB4F8F8_OFFSET))(E361C7E20F3107B2, A33D9A02F5857D77, F57FC2D4DBE7DE61);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankComposition*>* B9D31BA020A47D09(::System::Int32 ABB9518E2D9D6CB0)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankComposition*>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_B9D31BA020A47D09_OFFSET))(ABB9518E2D9D6CB0);
		}

		static ::System::Boolean A3F789C8A71630D2(::System::Single E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_A3F789C8A71630D2_OFFSET))(E195662459BB85EA);
		}
	};
}
