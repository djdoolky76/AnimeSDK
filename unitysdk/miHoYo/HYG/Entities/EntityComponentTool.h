#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityComponentTool_SpecificTransformType.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_ENTITYCOMPONENTTOOL_GET_DICTIONARYTARGETSTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBCA9920)
#define MIHOYO_HYG_ENTITIES_ENTITYCOMPONENTTOOL_GET_LISTTARGETSTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBCA9650)
#define MIHOYO_HYG_ENTITIES_ENTITYCOMPONENTTOOL_GET_SINGLETARGETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBCA9930)
#define MIHOYO_HYG_ENTITIES_ENTITYCOMPONENTTOOL_GET_SPECIFICTRANSFORMTYPE_OFFSET UNITYSDK_OFFSET(0xBCA9B90)
#define MIHOYO_HYG_ENTITIES_ENTITYCOMPONENTTOOL_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0xBCA9940)
#define MIHOYO_HYG_ENTITIES_ENTITYCOMPONENTTOOL_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0xBCA9750)
#define MIHOYO_HYG_ENTITIES_ENTITYCOMPONENTTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xBCA9660)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityComponentTool_TypeDefinitionIndex = 10415;

	class EntityComponentTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::Entities::EntityComponentTool_SpecificTransformType _specificTransformType; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* _singleTargetTransform; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _listTargetsTransform; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Transform*>* _dictionaryTargetsTransform; // 0x38
		::System::Collections::Generic::List_1<::System::Int32>* dictionaryTargetsTransform_Keys; // 0x40
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* dictionaryTargetsTransform_Values; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYCOMPONENTTOOL__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* get_listTargetsTransform()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Transform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYCOMPONENTTOOL_GET_LISTTARGETSTRANSFORM_OFFSET))(this);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYCOMPONENTTOOL_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Transform*>* get_dictionaryTargetsTransform()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Transform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYCOMPONENTTOOL_GET_DICTIONARYTARGETSTRANSFORM_OFFSET))(this);
		}

		::UnityEngine::Transform* get_singleTargetTransform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYCOMPONENTTOOL_GET_SINGLETARGETTRANSFORM_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYCOMPONENTTOOL_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::EntityComponentTool_SpecificTransformType get_specificTransformType()
		{
			return ((::miHoYo::HYG::Entities::EntityComponentTool_SpecificTransformType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYCOMPONENTTOOL_GET_SPECIFICTRANSFORMTYPE_OFFSET))(this);
		}
	};
}
