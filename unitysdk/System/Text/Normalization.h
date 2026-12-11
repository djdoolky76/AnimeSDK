#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/NormalizationCheck.h"
#include "unitysdk/System/Text/NormalizationForm.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_TEXT_NORMALIZATION_CHARMAPIDX_OFFSET UNITYSDK_OFFSET(0x1429BF90)
#define SYSTEM_TEXT_NORMALIZATION_COMBINEHANGUL_OFFSET UNITYSDK_OFFSET(0x1429C1D0)
#define SYSTEM_TEXT_NORMALIZATION_COMBINE_1_OFFSET UNITYSDK_OFFSET(0x1429AF00)
#define SYSTEM_TEXT_NORMALIZATION_COMBINE_OFFSET UNITYSDK_OFFSET(0x1429ADF0)
#define SYSTEM_TEXT_NORMALIZATION_COMPOSE_OFFSET UNITYSDK_OFFSET(0x1429CDE0)
#define SYSTEM_TEXT_NORMALIZATION_DECOMPOSECHAR_OFFSET UNITYSDK_OFFSET(0x1429A650)
#define SYSTEM_TEXT_NORMALIZATION_DECOMPOSE_1_OFFSET UNITYSDK_OFFSET(0x1429C0A0)
#define SYSTEM_TEXT_NORMALIZATION_DECOMPOSE_OFFSET UNITYSDK_OFFSET(0x1429C010)
#define SYSTEM_TEXT_NORMALIZATION_FETCH_OFFSET UNITYSDK_OFFSET(0x1429CDA0)
#define SYSTEM_TEXT_NORMALIZATION_GETCANONICALHANGUL_OFFSET UNITYSDK_OFFSET(0x1429B390)
#define SYSTEM_TEXT_NORMALIZATION_GETCANONICAL_OFFSET UNITYSDK_OFFSET(0x1429A840)
#define SYSTEM_TEXT_NORMALIZATION_GETCOMBININGCLASS_OFFSET UNITYSDK_OFFSET(0x1429BAE0)
#define SYSTEM_TEXT_NORMALIZATION_GETPRIMARYCOMPOSITEFROMMAPINDEX_OFFSET UNITYSDK_OFFSET(0x1429B290)
#define SYSTEM_TEXT_NORMALIZATION_GETPRIMARYCOMPOSITEHELPERINDEX_OFFSET UNITYSDK_OFFSET(0x1429BBE0)
#define SYSTEM_TEXT_NORMALIZATION_LOAD_NORMALIZATION_RESOURCE_OFFSET UNITYSDK_OFFSET(0x1429CFF0)
#define SYSTEM_TEXT_NORMALIZATION_NORMALIZE_1_OFFSET UNITYSDK_OFFSET(0x1429BE60)
#define SYSTEM_TEXT_NORMALIZATION_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x1429BCE0)
#define SYSTEM_TEXT_NORMALIZATION_PROPVALUE_OFFSET UNITYSDK_OFFSET(0x1429AD70)
#define SYSTEM_TEXT_NORMALIZATION_QUICKCHECK_OFFSET UNITYSDK_OFFSET(0x1429AA70)
#define SYSTEM_TEXT_NORMALIZATION_REORDERCANONICAL_OFFSET UNITYSDK_OFFSET(0x1429B4C0)
#define SYSTEM_TEXT_NORMALIZATION_TRYCOMPOSEWITHPREVIOUSSTARTER_OFFSET UNITYSDK_OFFSET(0x1429C480)
#define SYSTEM_TEXT_NORMALIZATION_TRYCOMPOSE_OFFSET UNITYSDK_OFFSET(0x1429AFF0)
#define SYSTEM_TEXT_NORMALIZATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x1429CED0)

namespace System::Text
{
	inline static constexpr unsigned int Normalization_TypeDefinitionIndex = 42638;

	class Normalization : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_forLock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Normalization_TypeDefinitionIndex)->GetStaticField(0x2C9A8, 2);
		}
		static ::PVOID* StaticGet_charMapIndex()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(Normalization_TypeDefinitionIndex)->GetStaticField(0xD310, 1);
		}
		static ::PVOID* StaticGet_props()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(Normalization_TypeDefinitionIndex)->GetStaticField(0xD318, 1);
		}
		static ::PVOID* StaticGet_combiningClass()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(Normalization_TypeDefinitionIndex)->GetStaticField(0xD320, 1);
		}
		static ::PVOID* StaticGet_mappedChars()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(Normalization_TypeDefinitionIndex)->GetStaticField(0xD328, 1);
		}
		static ::PVOID* StaticGet_helperIndex()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(Normalization_TypeDefinitionIndex)->GetStaticField(0xD330, 1);
		}
		static ::System::Boolean* StaticGet_isReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Normalization_TypeDefinitionIndex)->GetStaticField(0xD338, 1);
		}
		static ::PVOID* StaticGet_mapIdxToComposite()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(Normalization_TypeDefinitionIndex)->GetStaticField(0xD340, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION__CCTOR_OFFSET))();
		}

		static ::System::Void DecomposeChar(::System::Text::StringBuilder*& F6B9AE4BB8478CD7, ::Il2CppArray<::System::Int32>*& E660328B60F6370A, ::System::String* F26414C46C419C55, ::System::Int32 A9C7618D29BF4DC0, ::System::Int32 A484E2E0ABE192A4, ::System::Int32& BE821AEA28752116)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*&, ::Il2CppArray<::System::Int32>*&, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_DECOMPOSECHAR_OFFSET))(F6B9AE4BB8478CD7, E660328B60F6370A, F26414C46C419C55, A9C7618D29BF4DC0, A484E2E0ABE192A4, BE821AEA28752116);
		}

		static ::System::Text::NormalizationCheck QuickCheck(::System::Char A9CF98C4ADA39894, ::System::Int32 F001312809ED3B48)
		{
			return ((::System::Text::NormalizationCheck(*)(::System::Char, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_QUICKCHECK_OFFSET))(A9CF98C4ADA39894, F001312809ED3B48);
		}

		static ::System::Text::StringBuilder* Combine(::System::String* FF234AD3F764F6AB, ::System::Int32 BE821AEA28752116, ::System::Int32 A484E2E0ABE192A4)
		{
			return ((::System::Text::StringBuilder*(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_COMBINE_OFFSET))(FF234AD3F764F6AB, BE821AEA28752116, A484E2E0ABE192A4);
		}

		static ::System::UInt32 PropValue(::System::Int32 B5ECA2A6930B7149)
		{
			return ((::System::UInt32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_PROPVALUE_OFFSET))(B5ECA2A6930B7149);
		}

		static ::System::Int32 TryCompose(::System::Int32 A9C7618D29BF4DC0, ::System::Int32 FC4B8B3BC8923646, ::System::Int32 E441F0D4C9D0A287)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_TRYCOMPOSE_OFFSET))(A9C7618D29BF4DC0, FC4B8B3BC8923646, E441F0D4C9D0A287);
		}

		static ::System::Int32 GetCanonicalHangul(::System::Int32 F26414C46C419C55, ::Il2CppArray<::System::Int32>* E660328B60F6370A, ::System::Int32 E6649897F076B527)
		{
			return ((::System::Int32(*)(::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_GETCANONICALHANGUL_OFFSET))(F26414C46C419C55, E660328B60F6370A, E6649897F076B527);
		}

		static ::System::Void ReorderCanonical(::System::String* FB7E3A88246FD4A5, ::System::Text::StringBuilder*& F6B9AE4BB8478CD7, ::System::Int32 BE821AEA28752116)
		{
			return ((::System::Void(*)(::System::String*, ::System::Text::StringBuilder*&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_REORDERCANONICAL_OFFSET))(FB7E3A88246FD4A5, F6B9AE4BB8478CD7, BE821AEA28752116);
		}

		static ::System::Int32 GetPrimaryCompositeHelperIndex(::System::Int32 B5ECA2A6930B7149)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_GETPRIMARYCOMPOSITEHELPERINDEX_OFFSET))(B5ECA2A6930B7149);
		}

		static ::System::String* Normalize(::System::String* FF234AD3F764F6AB, ::System::Text::NormalizationForm F7B21CD868C0DFDF)
		{
			return ((::System::String*(*)(::System::String*, ::System::Text::NormalizationForm))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_NORMALIZE_OFFSET))(FF234AD3F764F6AB, F7B21CD868C0DFDF);
		}

		static ::System::Int32 CharMapIdx(::System::Int32 B5ECA2A6930B7149)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_CHARMAPIDX_OFFSET))(B5ECA2A6930B7149);
		}

		static ::System::String* Decompose(::System::String* FF234AD3F764F6AB, ::System::Int32 A484E2E0ABE192A4)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_DECOMPOSE_OFFSET))(FF234AD3F764F6AB, A484E2E0ABE192A4);
		}

		static ::System::Byte GetCombiningClass(::System::Int32 A9CF98C4ADA39894)
		{
			return ((::System::Byte(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_GETCOMBININGCLASS_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::Void Combine_1(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int32 A9C7618D29BF4DC0, ::System::Int32 A484E2E0ABE192A4)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_COMBINE_1_OFFSET))(F6B9AE4BB8478CD7, A9C7618D29BF4DC0, A484E2E0ABE192A4);
		}

		static ::System::Int32 TryComposeWithPreviousStarter(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::String* F26414C46C419C55, ::System::Int32 E8EE855F8FC58C4C)
		{
			return ((::System::Int32(*)(::System::Text::StringBuilder*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_TRYCOMPOSEWITHPREVIOUSSTARTER_OFFSET))(F6B9AE4BB8478CD7, F26414C46C419C55, E8EE855F8FC58C4C);
		}

		static ::System::Int32 CombineHangul(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::String* F26414C46C419C55, ::System::Int32 E8EE855F8FC58C4C)
		{
			return ((::System::Int32(*)(::System::Text::StringBuilder*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_COMBINEHANGUL_OFFSET))(F6B9AE4BB8478CD7, F26414C46C419C55, E8EE855F8FC58C4C);
		}

		static ::System::String* Normalize_1(::System::String* FF234AD3F764F6AB, ::System::Int32 F001312809ED3B48)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_NORMALIZE_1_OFFSET))(FF234AD3F764F6AB, F001312809ED3B48);
		}

		static ::System::String* Compose(::System::String* FF234AD3F764F6AB, ::System::Int32 A484E2E0ABE192A4)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_COMPOSE_OFFSET))(FF234AD3F764F6AB, A484E2E0ABE192A4);
		}

		static ::System::Int32 GetPrimaryCompositeFromMapIndex(::System::Int32 FB7E3A88246FD4A5)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_GETPRIMARYCOMPOSITEFROMMAPINDEX_OFFSET))(FB7E3A88246FD4A5);
		}

		static ::System::Int32 Fetch(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::String* F26414C46C419C55, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Int32(*)(::System::Text::StringBuilder*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_FETCH_OFFSET))(F6B9AE4BB8478CD7, F26414C46C419C55, A9C7618D29BF4DC0);
		}

		static ::System::Void load_normalization_resource(::System::IntPtr& E7DEE4FDA50CB955, ::System::IntPtr& E931688648319F61, ::System::IntPtr& E428D37E7BFBFD40, ::System::IntPtr& B9370CF1C92B0E7E, ::System::IntPtr& F56765B34BDBD203, ::System::IntPtr& ED4F0D013939BA00)
		{
			return ((::System::Void(*)(::System::IntPtr&, ::System::IntPtr&, ::System::IntPtr&, ::System::IntPtr&, ::System::IntPtr&, ::System::IntPtr&))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_LOAD_NORMALIZATION_RESOURCE_OFFSET))(E7DEE4FDA50CB955, E931688648319F61, E428D37E7BFBFD40, B9370CF1C92B0E7E, F56765B34BDBD203, ED4F0D013939BA00);
		}

		static ::System::Int32 GetCanonical(::System::Int32 A9CF98C4ADA39894, ::Il2CppArray<::System::Int32>* E660328B60F6370A, ::System::Int32 E6649897F076B527, ::System::Int32 A484E2E0ABE192A4)
		{
			return ((::System::Int32(*)(::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_GETCANONICAL_OFFSET))(A9CF98C4ADA39894, E660328B60F6370A, E6649897F076B527, A484E2E0ABE192A4);
		}

		static ::System::Void Decompose_1(::System::String* FF234AD3F764F6AB, ::System::Text::StringBuilder*& F6B9AE4BB8478CD7, ::System::Int32 A484E2E0ABE192A4)
		{
			return ((::System::Void(*)(::System::String*, ::System::Text::StringBuilder*&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_NORMALIZATION_DECOMPOSE_1_OFFSET))(FF234AD3F764F6AB, F6B9AE4BB8478CD7, A484E2E0ABE192A4);
		}
	};
}
