#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }

#define CDLKEMFPKPJ_FKGGOOELHJO_OFFSET UNITYSDK_OFFSET(0x126E3210)
#define CDLKEMFPKPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x126E2E70)

inline static constexpr unsigned int CDLKEMFPKPJ_TypeDefinitionIndex = 96253;

class CDLKEMFPKPJ : public ::System::Object
{
public:
	::UnityEngine::UI::Extension::UIButtonEx* NIPDDIAFMCP; // 0x10
	::UnityEngine::UI::Image* BJHEMCAHKIE; // 0x18
	::UnityEngine::UI::Text* DAJGJKFFJMN; // 0x20
	::UnityEngine::UI::Text* MBIDBADOLFN; // 0x28
	::System::Int32 CPHJOACCOKO; // 0x30

	::System::Void _ctor(::UnityEngine::Transform* PNMMNDFPELC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CDLKEMFPKPJ__CTOR_OFFSET))(this, PNMMNDFPELC);
	}

	::System::Void FKGGOOELHJO(::System::Int32 OJOEFPIEFLM, ::System::Int32 EJIMBGKAAJJ, ::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CDLKEMFPKPJ_FKGGOOELHJO_OFFSET))(this, OJOEFPIEFLM, EJIMBGKAAJJ, NPEBDKCKMOI);
	}
};
