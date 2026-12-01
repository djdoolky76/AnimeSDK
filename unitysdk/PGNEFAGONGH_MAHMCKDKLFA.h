#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PGNEFAGONGH_MAHMCKDKLFA_AJJJGCAAHDN_OFFSET UNITYSDK_OFFSET(0x192AF120)
#define PGNEFAGONGH_MAHMCKDKLFA_IOLDEGCCNKL_OFFSET UNITYSDK_OFFSET(0x192AF130)
#define PGNEFAGONGH_MAHMCKDKLFA__CTOR_OFFSET UNITYSDK_OFFSET(0x192AF110)

inline static constexpr unsigned int PGNEFAGONGH_MAHMCKDKLFA_TypeDefinitionIndex = 54026;

class PGNEFAGONGH_MAHMCKDKLFA : public ::System::Object
{
public:
	::System::Boolean FFLPLDFOGID; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNEFAGONGH_MAHMCKDKLFA__CTOR_OFFSET))(this);
	}

	::System::Void AJJJGCAAHDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNEFAGONGH_MAHMCKDKLFA_AJJJGCAAHDN_OFFSET))(this);
	}

	::System::Boolean IOLDEGCCNKL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNEFAGONGH_MAHMCKDKLFA_IOLDEGCCNKL_OFFSET))(this);
	}
};
