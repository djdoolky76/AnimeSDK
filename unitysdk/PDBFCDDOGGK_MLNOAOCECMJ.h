#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MAPBJJINPDK;

#define PDBFCDDOGGK_MLNOAOCECMJ_COMPARE_OFFSET UNITYSDK_OFFSET(0x165EDF80)
#define PDBFCDDOGGK_MLNOAOCECMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x165EE300)

inline static constexpr unsigned int PDBFCDDOGGK_MLNOAOCECMJ_TypeDefinitionIndex = 86141;

class PDBFCDDOGGK_MLNOAOCECMJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDBFCDDOGGK_MLNOAOCECMJ__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::MAPBJJINPDK* CLNKAKKJGIA, ::MAPBJJINPDK* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::MAPBJJINPDK*, ::MAPBJJINPDK*))((::PBYTE)hIl2Cpp + PDBFCDDOGGK_MLNOAOCECMJ_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
