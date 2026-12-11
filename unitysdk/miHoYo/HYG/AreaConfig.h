#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AreaHelperDrawer.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AREACONFIG_A5776EA66ABA0C21_OFFSET UNITYSDK_OFFSET(0xBAA4890)
#define MIHOYO_HYG_AREACONFIG_A9B9022FDC66F999_OFFSET UNITYSDK_OFFSET(0xBAA4980)
#define MIHOYO_HYG_AREACONFIG_AC50E5BBE828B642_1_OFFSET UNITYSDK_OFFSET(0xBAA4C00)
#define MIHOYO_HYG_AREACONFIG_AC50E5BBE828B642_OFFSET UNITYSDK_OFFSET(0xBAA4A20)
#define MIHOYO_HYG_AREACONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBAA4F30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AreaConfig_TypeDefinitionIndex = 9797;

	class AreaConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::AreaHelperDrawer drawer; // 0x18
		::UnityEngine::Vector2Int AreaSize; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* AreaPoints; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AREACONFIG__CTOR_OFFSET))(this);
		}

		::System::Void A5776EA66ABA0C21()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AREACONFIG_A5776EA66ABA0C21_OFFSET))(this);
		}

		::System::Void A9B9022FDC66F999()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AREACONFIG_A9B9022FDC66F999_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* AC50E5BBE828B642(::miHoYo::HYG::FaceDir BCE7ABB9696C7107)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*(*)(::PVOID, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AREACONFIG_AC50E5BBE828B642_OFFSET))(this, BCE7ABB9696C7107);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* AC50E5BBE828B642_1(::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2>*(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AREACONFIG_AC50E5BBE828B642_1_OFFSET))(this, B2FCE2F5AE4B192B);
		}
	};
}
