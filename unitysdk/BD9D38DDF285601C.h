#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class TerrainData; }

#define BD9D38DDF285601C_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xAE9CAD0)
#define BD9D38DDF285601C_E9704F0AE7A959E9_OFFSET UNITYSDK_OFFSET(0xAE9C960)
#define BD9D38DDF285601C_FD36B7D4431013D7_OFFSET UNITYSDK_OFFSET(0xAE9CCD0)

inline static constexpr unsigned int BD9D38DDF285601C_TypeDefinitionIndex = 5549;

class BD9D38DDF285601C : public ::System::Object
{
public:
	static ::System::Void E9704F0AE7A959E9(::UnityEngine::TerrainData*& FE0D45C366ECC323)
	{
		return ((::System::Void(*)(::UnityEngine::TerrainData*&))((::PBYTE)hIl2Cpp + BD9D38DDF285601C_E9704F0AE7A959E9_OFFSET))(FE0D45C366ECC323);
	}

	static ::System::Void BCDFC59ACF570A8C(::UnityEngine::TerrainData* FE0D45C366ECC323)
	{
		return ((::System::Void(*)(::UnityEngine::TerrainData*))((::PBYTE)hIl2Cpp + BD9D38DDF285601C_BCDFC59ACF570A8C_OFFSET))(FE0D45C366ECC323);
	}

	static ::UnityEngine::TerrainData* FD36B7D4431013D7(::System::Int32 AACB4E06C4AE8ECE)
	{
		return ((::UnityEngine::TerrainData*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BD9D38DDF285601C_FD36B7D4431013D7_OFFSET))(AACB4E06C4AE8ECE);
	}
};
