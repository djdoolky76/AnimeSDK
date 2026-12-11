#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherSource.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class AA6661B6152498BB;
class B3FD946FA844DB6E;
class F69E6E305A4EA8F4;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTags { class IReadOnlyGameplayTagContainerPro; }

#define E771087E0FD2A20B_A27EAAB494D02447_OFFSET UNITYSDK_OFFSET(0x8D0E920)
#define E771087E0FD2A20B_A5ABA9E4F2D1819D_OFFSET UNITYSDK_OFFSET(0x8D116B0)
#define E771087E0FD2A20B_AC9B0DEC8966D93C_OFFSET UNITYSDK_OFFSET(0x8D0FCB0)
#define E771087E0FD2A20B_AE5D3396CB69F482_OFFSET UNITYSDK_OFFSET(0x8D0EA60)
#define E771087E0FD2A20B_B71356FF31336814_OFFSET UNITYSDK_OFFSET(0x8D0E7A0)
#define E771087E0FD2A20B_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x8D0EA50)
#define E771087E0FD2A20B_B942422900604A66_OFFSET UNITYSDK_OFFSET(0x8D0FBC0)
#define E771087E0FD2A20B_E46E7DD5D600FF72_OFFSET UNITYSDK_OFFSET(0x8D10CB0)
#define E771087E0FD2A20B_EDAB18A3D17135D4_OFFSET UNITYSDK_OFFSET(0x8D11570)
#define E771087E0FD2A20B_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8D0F310)
#define E771087E0FD2A20B_F089D23E0A45C68D_OFFSET UNITYSDK_OFFSET(0x8D0F0E0)
#define E771087E0FD2A20B_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0x8D0E430)
#define E771087E0FD2A20B_F0F87D6872F231F8_OFFSET UNITYSDK_OFFSET(0x8D0F300)
#define E771087E0FD2A20B_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0x8D11210)
#define E771087E0FD2A20B_F64CA687B6F2D873_OFFSET UNITYSDK_OFFSET(0x8D117C0)
#define E771087E0FD2A20B_FECC69FCF6B422AF_OFFSET UNITYSDK_OFFSET(0x8D0F3B0)
#define E771087E0FD2A20B_FF6A73C2DC75C781_OFFSET UNITYSDK_OFFSET(0x8D10D90)
#define E771087E0FD2A20B__CTOR_OFFSET UNITYSDK_OFFSET(0x8D0EFB0)

inline static constexpr unsigned int E771087E0FD2A20B_TypeDefinitionIndex = 20992;

class E771087E0FD2A20B
{
public:
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::HYGMaterialMod::DitherSource, ::System::Collections::Generic::HashSet_1<::System::UInt64>*>* E06607937F18DC57; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::AA6661B6152498BB*>* A9F322B6BE0D586F; // 0x28
	::System::Collections::Generic::HashSet_1<::F69E6E305A4EA8F4*>* A203F521E57A1CEA; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::HYGMaterialMod::DitherSource>*>* E9F4F9D05D7007EA; // 0x38
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::HYGMaterialMod::DitherSource>*>* E02D15E0DD110106; // 0x40
	::System::Collections::Generic::List_1<::F69E6E305A4EA8F4*>* F1E5C4DBB7F3C88E; // 0x48
	::System::Collections::Generic::List_1<::AA6661B6152498BB*>* B2D2ED6E909021AD; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E771087E0FD2A20B__CTOR_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E771087E0FD2A20B_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Boolean A27EAAB494D02447(::miHoYo::HYG::HYGMaterialMod::DitherSource FF234AD3F764F6AB, ::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::HYGMaterialMod::DitherSource, ::System::UInt64))((::PBYTE)hIl2Cpp + E771087E0FD2A20B_A27EAAB494D02447_OFFSET))(this, FF234AD3F764F6AB, FFD02C3754DD2B09);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E771087E0FD2A20B_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void AE5D3396CB69F482(::System::Collections::Generic::HashSet_1<::System::UInt64>* F23FAD4D6B3AA754, ::miHoYo::HYG::HYGMaterialMod::DitherSource FF234AD3F764F6AB, ::System::Single BDCDB88773321A98, ::System::Boolean A95C2017490A7FEF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt64>*, ::miHoYo::HYG::HYGMaterialMod::DitherSource, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + E771087E0FD2A20B_AE5D3396CB69F482_OFFSET))(this, F23FAD4D6B3AA754, FF234AD3F764F6AB, BDCDB88773321A98, A95C2017490A7FEF);
	}

	::System::Void F089D23E0A45C68D(::miHoYo::HYG::HYGMaterialMod::DitherSource FF234AD3F764F6AB, ::System::Collections::Generic::HashSet_1<::System::UInt64>* BF79B4C54905E1F7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGMaterialMod::DitherSource, ::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + E771087E0FD2A20B_F089D23E0A45C68D_OFFSET))(this, FF234AD3F764F6AB, BF79B4C54905E1F7);
	}

	::System::Void F0F87D6872F231F8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E771087E0FD2A20B_F0F87D6872F231F8_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E771087E0FD2A20B_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FECC69FCF6B422AF(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::HYGMaterialMod::DitherSource>* B699831AFB557E5D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::HYGMaterialMod::DitherSource>*))((::PBYTE)hIl2Cpp + E771087E0FD2A20B_FECC69FCF6B422AF_OFFSET))(this, EE32B1CCBFAD5A5B, B699831AFB557E5D);
	}

	::System::Void B942422900604A66(::F69E6E305A4EA8F4* A729875DF9D84702)
	{
		return ((::System::Void(*)(::PVOID, ::F69E6E305A4EA8F4*))((::PBYTE)hIl2Cpp + E771087E0FD2A20B_B942422900604A66_OFFSET))(this, A729875DF9D84702);
	}

	::System::Void AC9B0DEC8966D93C(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* F89EAA744BF856C3, ::miHoYo::HYG::HYGMaterialMod::DitherSource FF234AD3F764F6AB, ::System::Single BDCDB88773321A98)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*, ::miHoYo::HYG::HYGMaterialMod::DitherSource, ::System::Single))((::PBYTE)hIl2Cpp + E771087E0FD2A20B_AC9B0DEC8966D93C_OFFSET))(this, F89EAA744BF856C3, FF234AD3F764F6AB, BDCDB88773321A98);
	}

	::System::Void FF6A73C2DC75C781(::System::Collections::Generic::HashSet_1<::System::UInt64>* F23FAD4D6B3AA754, ::miHoYo::HYG::HYGMaterialMod::DitherSource FF234AD3F764F6AB, ::System::Single BDCDB88773321A98)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt64>*, ::miHoYo::HYG::HYGMaterialMod::DitherSource, ::System::Single))((::PBYTE)hIl2Cpp + E771087E0FD2A20B_FF6A73C2DC75C781_OFFSET))(this, F23FAD4D6B3AA754, FF234AD3F764F6AB, BDCDB88773321A98);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E771087E0FD2A20B_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::AA6661B6152498BB* EDAB18A3D17135D4(::B3FD946FA844DB6E* F702B42BF3078ADF, ::miHoYo::HYG::Entities::Entity B57A48BA7F25F541)
	{
		return ((::AA6661B6152498BB*(*)(::PVOID, ::B3FD946FA844DB6E*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E771087E0FD2A20B_EDAB18A3D17135D4_OFFSET))(this, F702B42BF3078ADF, B57A48BA7F25F541);
	}

	::System::Void A5ABA9E4F2D1819D(::F69E6E305A4EA8F4* A729875DF9D84702)
	{
		return ((::System::Void(*)(::PVOID, ::F69E6E305A4EA8F4*))((::PBYTE)hIl2Cpp + E771087E0FD2A20B_A5ABA9E4F2D1819D_OFFSET))(this, A729875DF9D84702);
	}

	::System::Void F64CA687B6F2D873(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* F89EAA744BF856C3, ::miHoYo::HYG::HYGMaterialMod::DitherSource FF234AD3F764F6AB, ::System::Collections::Generic::HashSet_1<::System::UInt64>* F2591D6FDF306523, ::System::Single BDCDB88773321A98)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*, ::miHoYo::HYG::HYGMaterialMod::DitherSource, ::System::Collections::Generic::HashSet_1<::System::UInt64>*, ::System::Single))((::PBYTE)hIl2Cpp + E771087E0FD2A20B_F64CA687B6F2D873_OFFSET))(this, F89EAA744BF856C3, FF234AD3F764F6AB, F2591D6FDF306523, BDCDB88773321A98);
	}

	::System::Void B71356FF31336814(::AA6661B6152498BB* F957D1B059A3E30B)
	{
		return ((::System::Void(*)(::PVOID, ::AA6661B6152498BB*))((::PBYTE)hIl2Cpp + E771087E0FD2A20B_B71356FF31336814_OFFSET))(this, F957D1B059A3E30B);
	}

	::System::Void E46E7DD5D600FF72(::miHoYo::HYG::HYGMaterialMod::DitherSource FF234AD3F764F6AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGMaterialMod::DitherSource))((::PBYTE)hIl2Cpp + E771087E0FD2A20B_E46E7DD5D600FF72_OFFSET))(this, FF234AD3F764F6AB);
	}
};
