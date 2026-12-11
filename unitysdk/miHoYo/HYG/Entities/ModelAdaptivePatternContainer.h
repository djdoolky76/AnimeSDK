#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class ModelAdaptivePattern; }

#define MIHOYO_HYG_ENTITIES_MODELADAPTIVEPATTERNCONTAINER_B5C0423A6FB0CCAD_OFFSET UNITYSDK_OFFSET(0xA4D4180)
#define MIHOYO_HYG_ENTITIES_MODELADAPTIVEPATTERNCONTAINER_F6D879436A042156_OFFSET UNITYSDK_OFFSET(0xA4D4380)
#define MIHOYO_HYG_ENTITIES_MODELADAPTIVEPATTERNCONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0xA4D4150)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ModelAdaptivePatternContainer_TypeDefinitionIndex = 25116;

	class ModelAdaptivePatternContainer : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ModelAdaptivePattern*>* editorPatterns; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ModelAdaptivePattern*>* F29E946B76323354; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MODELADAPTIVEPATTERNCONTAINER__CTOR_OFFSET))(this);
		}

		::System::Void B5C0423A6FB0CCAD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MODELADAPTIVEPATTERNCONTAINER_B5C0423A6FB0CCAD_OFFSET))(this);
		}

		::System::Boolean F6D879436A042156(::System::UInt32 FA16A60531B2FF62, ::System::UInt32 E6278FC1851FE25D, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper E233CB17C7E586FD, ::UnityEngine::Vector2Int F79519E2BF183ED7, ::miHoYo::HYG::Entities::ModelAdaptivePattern*& F6142D0129E5F19C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper, ::UnityEngine::Vector2Int, ::miHoYo::HYG::Entities::ModelAdaptivePattern*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MODELADAPTIVEPATTERNCONTAINER_F6D879436A042156_OFFSET))(this, FA16A60531B2FF62, E6278FC1851FE25D, E233CB17C7E586FD, F79519E2BF183ED7, F6142D0129E5F19C);
		}
	};
}
