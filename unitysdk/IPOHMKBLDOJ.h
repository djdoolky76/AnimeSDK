#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOHKFPMMAJC.h"

#define IPOHMKBLDOJ_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x160BF420)
#define IPOHMKBLDOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x160BF410)

inline static constexpr unsigned int IPOHMKBLDOJ_TypeDefinitionIndex = 92687;

class IPOHMKBLDOJ : public ::HOHKFPMMAJC
{
public:
	::System::Single FCCOBCFFJHP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPOHMKBLDOJ__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPOHMKBLDOJ_OCBKAGJIFII_OFFSET))(this);
	}
};
