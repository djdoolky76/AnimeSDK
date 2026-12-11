#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/GlyphPairAdjustmentRecord.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/MarkToBaseAdjustmentRecord.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/MarkToMarkAdjustmentRecord.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define UNITYENGINE_TEXTCORE_TEXT_FONTFEATURETABLE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15133280)
#define UNITYENGINE_TEXTCORE_TEXT_FONTFEATURETABLE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151332C0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTFEATURETABLE___C__SORTGLYPHPAIRADJUSTMENTRECORDS_B__25_0_OFFSET UNITYSDK_OFFSET(0x151332D0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTFEATURETABLE___C__SORTGLYPHPAIRADJUSTMENTRECORDS_B__25_1_OFFSET UNITYSDK_OFFSET(0x151332E0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTFEATURETABLE___C__SORTMARKTOBASEADJUSTMENTRECORDS_B__26_0_OFFSET UNITYSDK_OFFSET(0x151332F0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTFEATURETABLE___C__SORTMARKTOBASEADJUSTMENTRECORDS_B__26_1_OFFSET UNITYSDK_OFFSET(0x15133300)
#define UNITYENGINE_TEXTCORE_TEXT_FONTFEATURETABLE___C__SORTMARKTOMARKADJUSTMENTRECORDS_B__27_0_OFFSET UNITYSDK_OFFSET(0x15133310)
#define UNITYENGINE_TEXTCORE_TEXT_FONTFEATURETABLE___C__SORTMARKTOMARKADJUSTMENTRECORDS_B__27_1_OFFSET UNITYSDK_OFFSET(0x15133320)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int FontFeatureTable___c_TypeDefinitionIndex = 57798;

	class FontFeatureTable___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord, ::System::UInt32>** StaticGet___9__26_1()
		{
			return (::System::Func_2<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FontFeatureTable___c_TypeDefinitionIndex)->GetStaticField(0x2A8A8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FontFeatureTable___c_TypeDefinitionIndex)->GetStaticField(0x2A8B0, 2);
		}
		static ::System::Func_2<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord, ::System::UInt32>** StaticGet___9__27_1()
		{
			return (::System::Func_2<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FontFeatureTable___c_TypeDefinitionIndex)->GetStaticField(0x2A8B8, 2);
		}
		static ::System::Func_2<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord, ::System::UInt32>** StaticGet___9__26_0()
		{
			return (::System::Func_2<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FontFeatureTable___c_TypeDefinitionIndex)->GetStaticField(0x2A8C0, 2);
		}
		static ::System::Func_2<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord, ::System::UInt32>** StaticGet___9__27_0()
		{
			return (::System::Func_2<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FontFeatureTable___c_TypeDefinitionIndex)->GetStaticField(0x2A8C8, 2);
		}
		static ::System::Func_2<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord, ::System::UInt32>** StaticGet___9__25_0()
		{
			return (::System::Func_2<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FontFeatureTable___c_TypeDefinitionIndex)->GetStaticField(0x2A8D0, 2);
		}
		static ::System::Func_2<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord, ::System::UInt32>** StaticGet___9__25_1()
		{
			return (::System::Func_2<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FontFeatureTable___c_TypeDefinitionIndex)->GetStaticField(0x2A8D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTFEATURETABLE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTFEATURETABLE___C__CTOR_OFFSET))(this);
		}

		::System::UInt32 _SortGlyphPairAdjustmentRecords_b__25_0(::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord F26414C46C419C55)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTFEATURETABLE___C__SORTGLYPHPAIRADJUSTMENTRECORDS_B__25_0_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 _SortGlyphPairAdjustmentRecords_b__25_1(::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord F26414C46C419C55)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTFEATURETABLE___C__SORTGLYPHPAIRADJUSTMENTRECORDS_B__25_1_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 _SortMarkToBaseAdjustmentRecords_b__26_0(::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord F26414C46C419C55)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTFEATURETABLE___C__SORTMARKTOBASEADJUSTMENTRECORDS_B__26_0_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 _SortMarkToBaseAdjustmentRecords_b__26_1(::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord F26414C46C419C55)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTFEATURETABLE___C__SORTMARKTOBASEADJUSTMENTRECORDS_B__26_1_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 _SortMarkToMarkAdjustmentRecords_b__27_0(::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord F26414C46C419C55)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTFEATURETABLE___C__SORTMARKTOMARKADJUSTMENTRECORDS_B__27_0_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 _SortMarkToMarkAdjustmentRecords_b__27_1(::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord F26414C46C419C55)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTFEATURETABLE___C__SORTMARKTOMARKADJUSTMENTRECORDS_B__27_1_OFFSET))(this, F26414C46C419C55);
		}
	};
}
