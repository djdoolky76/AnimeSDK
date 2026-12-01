#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JIIAGDJJBOB__CTOR_OFFSET UNITYSDK_OFFSET(0x178791C0)

inline static constexpr unsigned int JIIAGDJJBOB_TypeDefinitionIndex = 88671;

class JIIAGDJJBOB : public ::System::Object
{
public:
	::System::Int32 PDALEGNOCLG; // 0x10
	::System::Boolean PLDBDPPELPG; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIIAGDJJBOB__CTOR_OFFSET))(this);
	}
};
