#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_TILE_TILEPACKEDTRANSFORMSWITCH_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0xBB6F950)
#define MIHOYO_HYG_TILE_TILEPACKEDTRANSFORMSWITCH_SETENABLED_OFFSET UNITYSDK_OFFSET(0xBB6F810)
#define MIHOYO_HYG_TILE_TILEPACKEDTRANSFORMSWITCH__CCTOR_OFFSET UNITYSDK_OFFSET(0xBB6F990)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TilePackedTransformSwitch_TypeDefinitionIndex = 10067;

	class TilePackedTransformSwitch : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet__isEnabled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TilePackedTransformSwitch_TypeDefinitionIndex)->GetStaticField(0x7E74, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEPACKEDTRANSFORMSWITCH__CCTOR_OFFSET))();
		}

		static ::System::Void SetEnabled(::System::Boolean B7E1278EFD1FD08D)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEPACKEDTRANSFORMSWITCH_SETENABLED_OFFSET))(B7E1278EFD1FD08D);
		}

		static ::System::Boolean get_IsEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEPACKEDTRANSFORMSWITCH_GET_ISENABLED_OFFSET))();
		}
	};
}
