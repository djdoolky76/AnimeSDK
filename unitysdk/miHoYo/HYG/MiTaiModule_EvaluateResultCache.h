#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_MITAIMODULE_EVALUATERESULTCACHE__CTOR_OFFSET UNITYSDK_OFFSET(0x85D7310)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule_EvaluateResultCache_TypeDefinitionIndex = 143;

	class MiTaiModule_EvaluateResultCache : public ::System::Object
	{
	public:
		::System::Int32 level; // 0x10
		::System::Int32 score; // 0x14
		::System::String* imgPath; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_EVALUATERESULTCACHE__CTOR_OFFSET))(this);
		}
	};
}
