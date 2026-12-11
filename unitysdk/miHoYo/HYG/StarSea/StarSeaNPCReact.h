#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::StarSea { class StarSeaNPCReactItem; }

#define MIHOYO_HYG_STARSEA_STARSEANPCREACT_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0x8946AB0)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89469D0)
#define MIHOYO_HYG_STARSEA_STARSEANPCREACT__CTOR_OFFSET UNITYSDK_OFFSET(0x8946AC0)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaNPCReact_TypeDefinitionIndex = 19826;

	class StarSeaNPCReact : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::StarSea::StarSeaNPCReactItem*>* _items; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::StarSea::StarSeaNPCReactItem*>* get_Items()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::StarSea::StarSeaNPCReactItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEANPCREACT_GET_ITEMS_OFFSET))(this);
		}
	};
}
