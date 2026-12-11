#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL_GETCUSTOMASTARCOMPAREVALUE_OFFSET UNITYSDK_OFFSET(0xD3077C0)
#define MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL_GETLEFTBOTTOMPIVOT_OFFSET UNITYSDK_OFFSET(0xD307C60)
#define MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL_INITFACEDIR_OFFSET UNITYSDK_OFFSET(0xD306EF0)
#define MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL_LONG2VECTOR2INT_OFFSET UNITYSDK_OFFSET(0xD3080B0)
#define MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL_PRECALCULATE_OFFSET UNITYSDK_OFFSET(0xD307EC0)
#define MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL_VECTOR2INT2LONG_OFFSET UNITYSDK_OFFSET(0xD306D40)
#define MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL_WITHINRECT_OFFSET UNITYSDK_OFFSET(0xD306DF0)
#define MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0xD306D10)
#define MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xD308000)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityNaviTool_TypeDefinitionIndex = 18035;

	class EntityNaviTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Single* StaticGet_CustomAStarCompareValue_Max()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(EntityNaviTool_TypeDefinitionIndex)->GetStaticField(0x95D0, 1);
		}
		static ::System::Single* StaticGet_CompareValueGradient()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(EntityNaviTool_TypeDefinitionIndex)->GetStaticField(0x95D4, 1);
		}
		static ::System::Single* StaticGet_CustomAStarCompareValue_Min()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(EntityNaviTool_TypeDefinitionIndex)->GetStaticField(0x95D8, 1);
		}
		static ::System::Single* StaticGet_SmallPosSize()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(EntityNaviTool_TypeDefinitionIndex)->GetStaticField(0x95DC, 1);
		}
		::UnityEngine::Vector2Int size_SmallPos; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* points; // 0x28
		::System::Collections::Generic::List_1<::System::Single>* customValues; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Single>*>* customPointsLut; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL__CTOR_OFFSET))(this);
		}

		static ::System::Int64 Vector2Int2Long(::UnityEngine::Vector2Int E640117ECF33DC15)
		{
			return ((::System::Int64(*)(::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL_VECTOR2INT2LONG_OFFSET))(E640117ECF33DC15);
		}

		::System::Boolean WithinRect(::miHoYo::HYG::FaceDir AB7C21B25274C244, ::UnityEngine::Vector2Int F9ADB707AACE2FC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::FaceDir, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL_WITHINRECT_OFFSET))(this, AB7C21B25274C244, F9ADB707AACE2FC4);
		}

		::System::Void InitFaceDir(::miHoYo::HYG::FaceDir AB7C21B25274C244)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL_INITFACEDIR_OFFSET))(this, AB7C21B25274C244);
		}

		::System::Single GetCustomAstarCompareValue(::UnityEngine::Vector3 AEC8D42E59162A9C, ::miHoYo::HYG::FaceDir AB7C21B25274C244)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL_GETCUSTOMASTARCOMPAREVALUE_OFFSET))(this, AEC8D42E59162A9C, AB7C21B25274C244);
		}

		::System::Void Precalculate(::miHoYo::HYG::FaceDir AB7C21B25274C244)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL_PRECALCULATE_OFFSET))(this, AB7C21B25274C244);
		}

		static ::UnityEngine::Vector2Int Long2Vector2Int(::System::Int64 A809F809084EC866)
		{
			return ((::UnityEngine::Vector2Int(*)(::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL_LONG2VECTOR2INT_OFFSET))(A809F809084EC866);
		}

		::UnityEngine::Vector3 GetLeftBottomPivot(::miHoYo::HYG::FaceDir AB7C21B25274C244)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYNAVITOOL_GETLEFTBOTTOMPIVOT_OFFSET))(this, AB7C21B25274C244);
		}
	};
}
