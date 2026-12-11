#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class MarketBoardSurfaceAuthoring; }

#define MIHOYO_HYG_ENTITIES_MARKETCROPEXHIBITIONBOARDDISPLAYAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA07A340)
#define MIHOYO_HYG_ENTITIES_MARKETCROPEXHIBITIONBOARDDISPLAYAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA07A500)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MarketCropExhibitionBoardDisplayAuthoring_TypeDefinitionIndex = 2516;

	class MarketCropExhibitionBoardDisplayAuthoring : public ::System::Object
	{
	public:
		::System::String* TitleTextId; // 0x10
		::miHoYo::HYG::Entities::MarketBoardSurfaceAuthoring* TitleSurface; // 0x18
		::miHoYo::HYG::Entities::MarketBoardSurfaceAuthoring* IconSurface01; // 0x20
		::miHoYo::HYG::Entities::MarketBoardSurfaceAuthoring* IconSurface02; // 0x28
		::miHoYo::HYG::Entities::MarketBoardSurfaceAuthoring* IconSurface03; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::MarketBoardSurfaceAuthoring*>* IconSurfaces; // 0x38
		::System::String* TimeTextId; // 0x40
		::miHoYo::HYG::Entities::MarketBoardSurfaceAuthoring* TimeSurface; // 0x48
		::System::Single RotationIntervalSeconds; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MARKETCROPEXHIBITIONBOARDDISPLAYAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MARKETCROPEXHIBITIONBOARDDISPLAYAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
