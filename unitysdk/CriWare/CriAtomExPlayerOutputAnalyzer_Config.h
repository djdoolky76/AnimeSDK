#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CRIWARE_CRIATOMEXPLAYEROUTPUTANALYZER_CONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD948990)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExPlayerOutputAnalyzer_Config_TypeDefinitionIndex = 57498;

	struct alignas(4) CriAtomExPlayerOutputAnalyzer_Config
	{
		::System::Int32 num_spectrum_analyzer_bands; // 0x10
		::System::Int32 num_stored_output_data; // 0x14

		::System::Void _ctor(::System::Int32 A50EB01710E97678, ::System::Int32 E1A62F74C388FC53)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXPLAYEROUTPUTANALYZER_CONFIG__CTOR_OFFSET))(this, A50EB01710E97678, E1A62F74C388FC53);
		}
	};
}
