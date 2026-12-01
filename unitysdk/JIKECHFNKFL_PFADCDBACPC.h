#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIKECHFNKFL_ADJIFOANMFO;
namespace UnityEngine::UI::Extension { class ITabButtonGroup; }

#define JIKECHFNKFL_PFADCDBACPC_MPFPELKEEPJ_OFFSET UNITYSDK_OFFSET(0x1471D460)
#define JIKECHFNKFL_PFADCDBACPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1471D450)

inline static constexpr unsigned int JIKECHFNKFL_PFADCDBACPC_TypeDefinitionIndex = 57427;

class JIKECHFNKFL_PFADCDBACPC : public ::System::Object
{
public:
	::UnityEngine::UI::Extension::ITabButtonGroup* MDGNKOIMIDJ; // 0x10
	::JIKECHFNKFL_ADJIFOANMFO* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_PFADCDBACPC__CTOR_OFFSET))(this);
	}

	::System::Void MPFPELKEEPJ(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JIKECHFNKFL_PFADCDBACPC_MPFPELKEEPJ_OFFSET))(this, BIOCAHKFBAA);
	}
};
