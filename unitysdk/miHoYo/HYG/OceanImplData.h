#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A9709DBFAB2DE444;
namespace miHoYo { template <typename T> class AssetPicker_1; }
namespace miHoYo::HYG { class UGCOceanArtAsset; }

#define MIHOYO_HYG_OCEANIMPLDATA_CREATERUNTIMEIMPL_OFFSET UNITYSDK_OFFSET(0xC1FA3D0)
#define MIHOYO_HYG_OCEANIMPLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC1FA490)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OceanImplData_TypeDefinitionIndex = 11948;

	class OceanImplData : public ::System::Object
	{
	public:
		::miHoYo::AssetPicker_1<::miHoYo::HYG::UGCOceanArtAsset*>* OceanArtAsst; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANIMPLDATA__CTOR_OFFSET))(this);
		}

		::A9709DBFAB2DE444* CreateRuntimeImpl()
		{
			return ((::A9709DBFAB2DE444*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANIMPLDATA_CREATERUNTIMEIMPL_OFFSET))(this);
		}
	};
}
