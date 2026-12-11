#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/GameobjectRenderModule_MeshRendererUnit.h"
#include "unitysdk/miHoYo/HYG/Tile/GameobjectRenderModule_PrefabInstanceUnit.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

class BE0E4CC04FCE8C99;
class BEC65A116239830E;
class F9266FD333F915F7;
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Tile { class GameobjectRenderModule; }
namespace miHoYo::HYG::Tile { class OverlayContents; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define AA7CA8FB470860D8_A1E0EC8AE0424E17_OFFSET UNITYSDK_OFFSET(0xB30C000)
#define AA7CA8FB470860D8_AA3105E263D13B97_OFFSET UNITYSDK_OFFSET(0xB30E320)
#define AA7CA8FB470860D8_AC58210E92638412_OFFSET UNITYSDK_OFFSET(0xB30C520)
#define AA7CA8FB470860D8_B0FB2A63D81A0F08_OFFSET UNITYSDK_OFFSET(0xB30E210)
#define AA7CA8FB470860D8_B3AA5E5AB645E544_OFFSET UNITYSDK_OFFSET(0xB30DEF0)
#define AA7CA8FB470860D8_B402A7D7E1F0F756_OFFSET UNITYSDK_OFFSET(0xB30D750)
#define AA7CA8FB470860D8_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xB30BBE0)
#define AA7CA8FB470860D8_E198BACC26C7F881_OFFSET UNITYSDK_OFFSET(0xB30DB10)
#define AA7CA8FB470860D8_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xB30C120)
#define AA7CA8FB470860D8_EDF1EE530D180A81_OFFSET UNITYSDK_OFFSET(0xB30BCF0)
#define AA7CA8FB470860D8_FD34CB2DD05D2F2E_OFFSET UNITYSDK_OFFSET(0xB30C420)
#define AA7CA8FB470860D8__CTOR_OFFSET UNITYSDK_OFFSET(0xB30D740)

inline static constexpr unsigned int AA7CA8FB470860D8_TypeDefinitionIndex = 7116;

class AA7CA8FB470860D8 : public ::System::Object
{
public:
	::UnityEngine::Transform* F416184AD833072F; // 0x10
	::F9266FD333F915F7* F273394849C1C9B0; // 0x18
	::BE0E4CC04FCE8C99* B57440246F5F0D4C; // 0x20
	::BEC65A116239830E* ED68A360C1883881; // 0x28
	::miHoYo::HYG::Tile::GameobjectRenderModule* EE348B81666A066B; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA7CA8FB470860D8__CTOR_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA7CA8FB470860D8_E01ABC239F0E88C1_OFFSET))(this);
	}

	static ::System::Boolean EDF1EE530D180A81(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::OverlayContents*& ED79198FD2CF3F94)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::OverlayContents*&))((::PBYTE)hIl2Cpp + AA7CA8FB470860D8_EDF1EE530D180A81_OFFSET))(B63470F42D29D652, F40299133D2841E7, ED79198FD2CF3F94);
	}

	::System::Void A1E0EC8AE0424E17(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + AA7CA8FB470860D8_A1E0EC8AE0424E17_OFFSET))(this, B63470F42D29D652);
	}

	::System::Void E84542482F940AEF(::BEC65A116239830E* B57A48BA7F25F541, ::UnityEngine::Transform* B527503328A93A58)
	{
		return ((::System::Void(*)(::PVOID, ::BEC65A116239830E*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AA7CA8FB470860D8_E84542482F940AEF_OFFSET))(this, B57A48BA7F25F541, B527503328A93A58);
	}

	::System::Void AC58210E92638412(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + AA7CA8FB470860D8_AC58210E92638412_OFFSET))(this, B63470F42D29D652);
	}

	static ::System::Boolean FD34CB2DD05D2F2E(::miHoYo::HYG::Tile::TGridCtrl*& F40299133D2841E7)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TGridCtrl*&))((::PBYTE)hIl2Cpp + AA7CA8FB470860D8_FD34CB2DD05D2F2E_OFFSET))(F40299133D2841E7);
	}

	::System::Boolean B402A7D7E1F0F756(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::GameobjectRenderModule_PrefabInstanceUnit& FBD3537453180E64)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::GameobjectRenderModule_PrefabInstanceUnit&))((::PBYTE)hIl2Cpp + AA7CA8FB470860D8_B402A7D7E1F0F756_OFFSET))(this, B63470F42D29D652, FBD3537453180E64);
	}

	::System::Boolean E198BACC26C7F881(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::GameobjectRenderModule_MeshRendererUnit& A474ACA5AF45A7DF)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::GameobjectRenderModule_MeshRendererUnit&))((::PBYTE)hIl2Cpp + AA7CA8FB470860D8_E198BACC26C7F881_OFFSET))(this, B63470F42D29D652, A474ACA5AF45A7DF);
	}

	::System::Void B3AA5E5AB645E544(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + AA7CA8FB470860D8_B3AA5E5AB645E544_OFFSET))(this, F38CEBF9E63719B8);
	}

	::System::Void B0FB2A63D81A0F08()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA7CA8FB470860D8_B0FB2A63D81A0F08_OFFSET))(this);
	}

	::System::Void AA3105E263D13B97(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + AA7CA8FB470860D8_AA3105E263D13B97_OFFSET))(this, F38CEBF9E63719B8);
	}
};
