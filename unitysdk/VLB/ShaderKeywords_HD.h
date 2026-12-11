#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define VLB_SHADERKEYWORDS_HD_GETRAYMARCHINGQUALITY_OFFSET UNITYSDK_OFFSET(0x15355170)

namespace VLB
{
	inline static constexpr unsigned int ShaderKeywords_HD_TypeDefinitionIndex = 59018;

	class ShaderKeywords_HD : public ::System::Object
	{
	public:
		// static const ::System::String* AttenuationLinear; // 0x0
		// static const ::System::String* AttenuationQuad; // 0x0
		// static const ::System::String* Shadow; // 0x0
		// static const ::System::String* CookieSingleChannel; // 0x0
		// static const ::System::String* CookieRGBA; // 0x0
		// static const ::System::String* RaymarchingStepCount; // 0x0

		static ::System::String* GetRaymarchingQuality(::System::Int32 F91819856C862CCF)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + VLB_SHADERKEYWORDS_HD_GETRAYMARCHINGQUALITY_OFFSET))(F91819856C862CCF);
		}
	};
}
