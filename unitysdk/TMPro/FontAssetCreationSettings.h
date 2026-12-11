#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define TMPRO_FONTASSETCREATIONSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14F5E6F0)

namespace TMPro
{
	inline static constexpr unsigned int FontAssetCreationSettings_TypeDefinitionIndex = 55627;

	struct alignas(8) FontAssetCreationSettings
	{
		::System::String* sourceFontFileName; // 0x10
		::System::String* sourceFontFileGUID; // 0x18
		::System::Int32 pointSizeSamplingMode; // 0x20
		::System::Int32 pointSize; // 0x24
		::System::Int32 padding; // 0x28
		::System::Int32 packingMode; // 0x2C
		::System::Int32 atlasWidth; // 0x30
		::System::Int32 atlasHeight; // 0x34
		::System::Int32 characterSetSelectionMode; // 0x38
		::System::Byte _padding0[0x4];
		::System::String* characterSequence; // 0x40
		::System::String* referencedFontAssetGUID; // 0x48
		::System::String* referencedTextAssetGUID; // 0x50
		::System::Int32 fontStyle; // 0x58
		::System::Single fontStyleModifier; // 0x5C
		::System::Int32 renderMode; // 0x60
		::System::Boolean includeFontFeatures; // 0x64

		::System::Void _ctor(::System::String* F7827BCB0E9345E4, ::System::Int32 B20184A47E4F8E4F, ::System::Int32 BD1D03B3CE99D656, ::System::Int32 FE4BFAE9C9B75F03, ::System::Int32 F7AC8E0D662C9E8F, ::System::Int32 E1174573E787B7FB, ::System::Int32 BEB297BBCB623360, ::System::Int32 EA1F6CB1C90D052F, ::System::String* B1F6A621EC804508, ::System::Int32 BD00D8C7A00A4EAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + TMPRO_FONTASSETCREATIONSETTINGS__CTOR_OFFSET))(this, F7827BCB0E9345E4, B20184A47E4F8E4F, BD1D03B3CE99D656, FE4BFAE9C9B75F03, F7AC8E0D662C9E8F, E1174573E787B7FB, BEB297BBCB623360, EA1F6CB1C90D052F, B1F6A621EC804508, BD00D8C7A00A4EAE);
		}
	};
}
