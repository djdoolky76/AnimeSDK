#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"

class BF78CE13826532C4;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TERRAINTYPEDRAWER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD3936E0)
#define MIHOYO_HYG_TERRAINTYPEDRAWER_RANDOMCOLOR_OFFSET UNITYSDK_OFFSET(0xD3935C0)
#define MIHOYO_HYG_TERRAINTYPEDRAWER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD393800)
#define MIHOYO_HYG_TERRAINTYPEDRAWER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD393510)
#define MIHOYO_HYG_TERRAINTYPEDRAWER__CTOR_OFFSET UNITYSDK_OFFSET(0xD3937D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TerrainTypeDrawer_TypeDefinitionIndex = 18250;

	class TerrainTypeDrawer : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::BF78CE13826532C4*>** StaticGet_colors()
		{
			return (::System::Collections::Generic::List_1<::BF78CE13826532C4*>**)Il2CppClass::FromTypeDefinitionIndex(TerrainTypeDrawer_TypeDefinitionIndex)->GetStaticField(0x10C10, 2);
		}
		::System::Single w; // 0x20
		::System::Single h; // 0x24
		::System::Boolean followPlayer; // 0x28
		::System::Boolean fixY; // 0x29

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINTYPEDRAWER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINTYPEDRAWER__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Color RandomColor()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINTYPEDRAWER_RANDOMCOLOR_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINTYPEDRAWER_AWAKE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TERRAINTYPEDRAWER_UPDATE_OFFSET))(this);
		}
	};
}
