#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono::Globalization::Unicode { class CodePointIndexer; }
namespace Mono::Globalization::Unicode { class Contraction; }
namespace Mono::Globalization::Unicode { class Level2Map; }
namespace Mono::Globalization::Unicode { class TailoringInfo; }
namespace System { class String; }
namespace System::Globalization { class CultureInfo; }

#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_BUILDTAILORINGTABLES_OFFSET UNITYSDK_OFFSET(0x14169EA0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_CATEGORY_OFFSET UNITYSDK_OFFSET(0x1416A6B0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_FILLCJKCORE_OFFSET UNITYSDK_OFFSET(0x14168950)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_FILLCJK_OFFSET UNITYSDK_OFFSET(0x1416A740)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_GETRESOURCE_OFFSET UNITYSDK_OFFSET(0x141690F0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_GETTAILORINGINFO_OFFSET UNITYSDK_OFFSET(0x14168870)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0x1416AA40)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_HASSPECIALWEIGHT_OFFSET UNITYSDK_OFFSET(0x141688E0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISHALFWIDTHKANA_OFFSET UNITYSDK_OFFSET(0x14168940)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISHIRAGANA_OFFSET UNITYSDK_OFFSET(0x14169440)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISIGNORABLENONSPACING_OFFSET UNITYSDK_OFFSET(0x14169DF0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISIGNORABLE_OFFSET UNITYSDK_OFFSET(0x141691C0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISJAPANESESMALLLETTER_OFFSET UNITYSDK_OFFSET(0x14169D50)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_LEVEL1_OFFSET UNITYSDK_OFFSET(0x1416A870)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_LEVEL2_OFFSET UNITYSDK_OFFSET(0x14169450)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_LEVEL3_OFFSET UNITYSDK_OFFSET(0x141694E0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_SETCJKREFERENCES_OFFSET UNITYSDK_OFFSET(0x14169A60)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_TOKANATYPEINSENSITIVE_OFFSET UNITYSDK_OFFSET(0x14169570)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_TOWIDTHCOMPAT_OFFSET UNITYSDK_OFFSET(0x1416A900)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_UINT32FROMBYTEPTR_OFFSET UNITYSDK_OFFSET(0x14169180)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14169580)

namespace Mono::Globalization::Unicode
{
	inline static constexpr unsigned int MSCompatUnicodeTable_TypeDefinitionIndex = 41828;

	class MSCompatUnicodeTable : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Char>** StaticGet_tailoringArr()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0x2BFF8, 2);
		}
		static ::System::Object** StaticGet_forLock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0x2C000, 2);
		}
		static ::Il2CppArray<::Mono::Globalization::Unicode::TailoringInfo*>** StaticGet_tailoringInfos()
		{
			return (::Il2CppArray<::Mono::Globalization::Unicode::TailoringInfo*>**)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0x2C008, 2);
		}
		static ::PVOID* StaticGet_cjkCHSlv1()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0xD188, 1);
		}
		static ::PVOID* StaticGet_ignorableFlags()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0xD190, 1);
		}
		static ::PVOID* StaticGet_cjkCHTcategory()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0xD198, 1);
		}
		static ::PVOID* StaticGet_cjkKOcategory()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0xD1A0, 1);
		}
		static ::PVOID* StaticGet_level1()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0xD1A8, 1);
		}
		static ::PVOID* StaticGet_cjkCHScategory()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0xD1B0, 1);
		}
		static ::PVOID* StaticGet_cjkCHTlv1()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0xD1B8, 1);
		}
		static ::System::Int32* StaticGet_MaxExpansionLength()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0xD1C0, 1);
		}
		static ::System::Boolean* StaticGet_isReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0xD1C4, 1);
		}
		static ::PVOID* StaticGet_cjkJAlv1()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0xD1C8, 1);
		}
		static ::PVOID* StaticGet_level2()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0xD1D0, 1);
		}
		static ::PVOID* StaticGet_categories()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0xD1D8, 1);
		}
		static ::PVOID* StaticGet_level3()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0xD1E0, 1);
		}
		static ::PVOID* StaticGet_cjkJAcategory()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0xD1E8, 1);
		}
		static ::PVOID* StaticGet_cjkKOlv1()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0xD1F0, 1);
		}
		static ::PVOID* StaticGet_cjkKOlv2()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(MSCompatUnicodeTable_TypeDefinitionIndex)->GetStaticField(0xD1F8, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE__CCTOR_OFFSET))();
		}

		static ::Mono::Globalization::Unicode::TailoringInfo* GetTailoringInfo(::System::Int32 B84E71878319A94F)
		{
			return ((::Mono::Globalization::Unicode::TailoringInfo*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_GETTAILORINGINFO_OFFSET))(B84E71878319A94F);
		}

		static ::System::Boolean HasSpecialWeight(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_HASSPECIALWEIGHT_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::Boolean IsHalfWidthKana(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISHALFWIDTHKANA_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::Void FillCJKCore(::System::String* B098E1F4900EE37A, ::Mono::Globalization::Unicode::CodePointIndexer*& B7D57B42A7FD39D0, ::PVOID& A21CB61BDFB0810B, ::PVOID& EBB153A46C509F0C, ::Mono::Globalization::Unicode::CodePointIndexer*& B8F355ABB609003A, ::PVOID& E7D6C5E09C4E93E8)
		{
			return ((::System::Void(*)(::System::String*, ::Mono::Globalization::Unicode::CodePointIndexer*&, ::PVOID&, ::PVOID&, ::Mono::Globalization::Unicode::CodePointIndexer*&, ::PVOID&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_FILLCJKCORE_OFFSET))(B098E1F4900EE37A, B7D57B42A7FD39D0, A21CB61BDFB0810B, EBB153A46C509F0C, B8F355ABB609003A, E7D6C5E09C4E93E8);
		}

		static ::System::Boolean IsIgnorable(::System::Int32 B5ECA2A6930B7149, ::System::Byte BD376B44B1454F54)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Byte))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISIGNORABLE_OFFSET))(B5ECA2A6930B7149, BD376B44B1454F54);
		}

		static ::System::Boolean IsHiragana(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISHIRAGANA_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::Byte Level2(::System::Int32 B5ECA2A6930B7149)
		{
			return ((::System::Byte(*)(::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_LEVEL2_OFFSET))(B5ECA2A6930B7149);
		}

		static ::System::Byte Level3(::System::Int32 B5ECA2A6930B7149)
		{
			return ((::System::Byte(*)(::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_LEVEL3_OFFSET))(B5ECA2A6930B7149);
		}

		static ::System::Int32 ToKanaTypeInsensitive(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_TOKANATYPEINSENSITIVE_OFFSET))(A9C7618D29BF4DC0);
		}

		static ::System::Void SetCJKReferences(::System::String* E72BDBB74FF9E4A2, ::Mono::Globalization::Unicode::CodePointIndexer*& B7D57B42A7FD39D0, ::PVOID& A21CB61BDFB0810B, ::PVOID& EBB153A46C509F0C, ::Mono::Globalization::Unicode::CodePointIndexer*& A908EAA29FBE975F, ::PVOID& E7D6C5E09C4E93E8)
		{
			return ((::System::Void(*)(::System::String*, ::Mono::Globalization::Unicode::CodePointIndexer*&, ::PVOID&, ::PVOID&, ::Mono::Globalization::Unicode::CodePointIndexer*&, ::PVOID&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_SETCJKREFERENCES_OFFSET))(E72BDBB74FF9E4A2, B7D57B42A7FD39D0, A21CB61BDFB0810B, EBB153A46C509F0C, A908EAA29FBE975F, E7D6C5E09C4E93E8);
		}

		static ::System::Boolean IsJapaneseSmallLetter(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISJAPANESESMALLLETTER_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::Boolean IsIgnorableNonSpacing(::System::Int32 B5ECA2A6930B7149)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_ISIGNORABLENONSPACING_OFFSET))(B5ECA2A6930B7149);
		}

		static ::System::IntPtr GetResource(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::IntPtr(*)(::System::String*))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_GETRESOURCE_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void BuildTailoringTables(::System::Globalization::CultureInfo* B098E1F4900EE37A, ::Mono::Globalization::Unicode::TailoringInfo* E3528DD04464D710, ::Il2CppArray<::Mono::Globalization::Unicode::Contraction*>*& B94174702977EE5D, ::Il2CppArray<::Mono::Globalization::Unicode::Level2Map*>*& EB8AC0652BCFCCC1)
		{
			return ((::System::Void(*)(::System::Globalization::CultureInfo*, ::Mono::Globalization::Unicode::TailoringInfo*, ::Il2CppArray<::Mono::Globalization::Unicode::Contraction*>*&, ::Il2CppArray<::Mono::Globalization::Unicode::Level2Map*>*&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_BUILDTAILORINGTABLES_OFFSET))(B098E1F4900EE37A, E3528DD04464D710, B94174702977EE5D, EB8AC0652BCFCCC1);
		}

		static ::System::Byte Category(::System::Int32 B5ECA2A6930B7149)
		{
			return ((::System::Byte(*)(::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_CATEGORY_OFFSET))(B5ECA2A6930B7149);
		}

		static ::System::Void FillCJK(::System::String* B098E1F4900EE37A, ::Mono::Globalization::Unicode::CodePointIndexer*& B7D57B42A7FD39D0, ::PVOID& A21CB61BDFB0810B, ::PVOID& EBB153A46C509F0C, ::Mono::Globalization::Unicode::CodePointIndexer*& A908EAA29FBE975F, ::PVOID& E7D6C5E09C4E93E8)
		{
			return ((::System::Void(*)(::System::String*, ::Mono::Globalization::Unicode::CodePointIndexer*&, ::PVOID&, ::PVOID&, ::Mono::Globalization::Unicode::CodePointIndexer*&, ::PVOID&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_FILLCJK_OFFSET))(B098E1F4900EE37A, B7D57B42A7FD39D0, A21CB61BDFB0810B, EBB153A46C509F0C, A908EAA29FBE975F, E7D6C5E09C4E93E8);
		}

		static ::System::Byte Level1(::System::Int32 B5ECA2A6930B7149)
		{
			return ((::System::Byte(*)(::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_LEVEL1_OFFSET))(B5ECA2A6930B7149);
		}

		static ::System::UInt32 UInt32FromBytePtr(::PVOID E65F6A9A75329EE3, ::System::UInt32 B3851F917B499A71)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_UINT32FROMBYTEPTR_OFFSET))(E65F6A9A75329EE3, B3851F917B499A71);
		}

		static ::System::Int32 ToWidthCompat(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_TOWIDTHCOMPAT_OFFSET))(A9C7618D29BF4DC0);
		}

		static ::System::Boolean get_IsReady()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_GET_ISREADY_OFFSET))();
		}
	};
}
