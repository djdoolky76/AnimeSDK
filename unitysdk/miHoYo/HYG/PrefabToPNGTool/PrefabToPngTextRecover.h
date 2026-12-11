#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGTEXTRECOVER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC3461D0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGTEXTRECOVER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC346130)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGTEXTRECOVER__CTOR_OFFSET UNITYSDK_OFFSET(0xC346270)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int PrefabToPngTextRecover_TypeDefinitionIndex = 12346;

	class PrefabToPngTextRecover : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGTEXTRECOVER__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGTEXTRECOVER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGTEXTRECOVER_ONDISABLE_OFFSET))(this);
		}
	};
}
