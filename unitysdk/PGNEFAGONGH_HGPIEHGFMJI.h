#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PGNEFAGONGH_HGPIEHGFMJI_LCIHPKNLLDF_OFFSET UNITYSDK_OFFSET(0x116F6C20)
#define PGNEFAGONGH_HGPIEHGFMJI_LEKOHLJOBNJ_OFFSET UNITYSDK_OFFSET(0x116F6C30)
#define PGNEFAGONGH_HGPIEHGFMJI__CTOR_OFFSET UNITYSDK_OFFSET(0x116F6C10)

inline static constexpr unsigned int PGNEFAGONGH_HGPIEHGFMJI_TypeDefinitionIndex = 54029;

class PGNEFAGONGH_HGPIEHGFMJI : public ::System::Object
{
public:
	::System::Boolean FFLPLDFOGID; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNEFAGONGH_HGPIEHGFMJI__CTOR_OFFSET))(this);
	}

	::System::Void LCIHPKNLLDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNEFAGONGH_HGPIEHGFMJI_LCIHPKNLLDF_OFFSET))(this);
	}

	::System::Boolean LEKOHLJOBNJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNEFAGONGH_HGPIEHGFMJI_LEKOHLJOBNJ_OFFSET))(this);
	}
};
