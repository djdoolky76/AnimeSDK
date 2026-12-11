#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define MIHOYO_HYG_LOOKDEVMATERIALARRAY_CLEAR_OFFSET UNITYSDK_OFFSET(0xB8A7E40)
#define MIHOYO_HYG_LOOKDEVMATERIALARRAY_INIT_OFFSET UNITYSDK_OFFSET(0xB8A7BF0)
#define MIHOYO_HYG_LOOKDEVMATERIALARRAY_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xB8A8D40)
#define MIHOYO_HYG_LOOKDEVMATERIALARRAY_SETARRAY_OFFSET UNITYSDK_OFFSET(0xB8A80A0)
#define MIHOYO_HYG_LOOKDEVMATERIALARRAY_START_OFFSET UNITYSDK_OFFSET(0xB8A8C70)
#define MIHOYO_HYG_LOOKDEVMATERIALARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB8A8D10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LookDevMaterialArray_TypeDefinitionIndex = 9268;

	class LookDevMaterialArray : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Material* material; // 0x20
		::System::Int32 n; // 0x28
		::System::Int32 m; // 0x2C
		::System::Single spacing; // 0x30
		::System::Single size; // 0x34
		::System::Collections::Generic::List_1<::System::String*>* propertyNamesPerRow; // 0x38
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* propertyRangesPerRow; // 0x40
		::System::Collections::Generic::List_1<::System::String*>* propertyNamesPerColumn; // 0x48
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* propertyRangesPerColumn; // 0x50
		::System::Collections::Generic::List_1<::System::Object*>* vectorPropertyPerRow; // 0x58
		::System::Collections::Generic::List_1<::System::Object*>* vectorPropertyPerColumn; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOOKDEVMATERIALARRAY__CTOR_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOOKDEVMATERIALARRAY_INIT_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOOKDEVMATERIALARRAY_START_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOOKDEVMATERIALARRAY_ONVALIDATE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOOKDEVMATERIALARRAY_CLEAR_OFFSET))(this);
		}

		::System::Void SetArray()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOOKDEVMATERIALARRAY_SETARRAY_OFFSET))(this);
		}
	};
}
