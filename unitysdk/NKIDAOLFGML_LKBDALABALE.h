#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

#define NKIDAOLFGML_LKBDALABALE_CPMBEGKADED_OFFSET UNITYSDK_OFFSET(0x140F57C0)
#define NKIDAOLFGML_LKBDALABALE_NMHMKLIGJNM_OFFSET UNITYSDK_OFFSET(0x140F5780)
#define NKIDAOLFGML_LKBDALABALE__CTOR_OFFSET UNITYSDK_OFFSET(0x140F5770)

inline static constexpr unsigned int NKIDAOLFGML_LKBDALABALE_TypeDefinitionIndex = 70541;

class NKIDAOLFGML_LKBDALABALE : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle FMCGPINOEPE; // 0x10
	::System::Int32 COPCMPLCFIG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKIDAOLFGML_LKBDALABALE__CTOR_OFFSET))(this);
	}

	::System::Void NMHMKLIGJNM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKIDAOLFGML_LKBDALABALE_NMHMKLIGJNM_OFFSET))(this);
	}

	::System::Void CPMBEGKADED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKIDAOLFGML_LKBDALABALE_CPMBEGKADED_OFFSET))(this);
	}
};
