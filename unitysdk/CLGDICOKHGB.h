#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLGDICOKHGB_DFKCPBEDBFE_OFFSET UNITYSDK_OFFSET(0x142D3400)
#define CLGDICOKHGB_FGGGMPKGCBP_OFFSET UNITYSDK_OFFSET(0x142D33B0)
#define CLGDICOKHGB_PPIMJHFKCED_OFFSET UNITYSDK_OFFSET(0x142D3450)

inline static constexpr unsigned int CLGDICOKHGB_TypeDefinitionIndex = 78582;

class CLGDICOKHGB : public ::System::Object
{
public:
	static ::System::Int32 FGGGMPKGCBP(::System::Int32 KBDIPAIAKNE)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + CLGDICOKHGB_FGGGMPKGCBP_OFFSET))(KBDIPAIAKNE);
	}

	static ::System::Boolean DFKCPBEDBFE(::System::Int32 KBDIPAIAKNE)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + CLGDICOKHGB_DFKCPBEDBFE_OFFSET))(KBDIPAIAKNE);
	}

	static ::System::Boolean PPIMJHFKCED(::System::Int32 KBDIPAIAKNE)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + CLGDICOKHGB_PPIMJHFKCED_OFFSET))(KBDIPAIAKNE);
	}
};
