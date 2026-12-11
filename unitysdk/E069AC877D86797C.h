#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

class BE0E4CC04FCE8C99;
class BEC65A116239830E;
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Tile { class GameobjectRenderModule; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define E069AC877D86797C_A1E0EC8AE0424E17_OFFSET UNITYSDK_OFFSET(0xC9C97B0)
#define E069AC877D86797C_AA3105E263D13B97_OFFSET UNITYSDK_OFFSET(0xC9CAE90)
#define E069AC877D86797C_AC58210E92638412_OFFSET UNITYSDK_OFFSET(0xC9CA3D0)
#define E069AC877D86797C_B0FB2A63D81A0F08_OFFSET UNITYSDK_OFFSET(0xC9CB020)
#define E069AC877D86797C_B3AA5E5AB645E544_OFFSET UNITYSDK_OFFSET(0xC9C9C50)
#define E069AC877D86797C_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xC9CA2F0)
#define E069AC877D86797C_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xC9CA060)
#define E069AC877D86797C_F9A96E801F4EDF22_OFFSET UNITYSDK_OFFSET(0xC9C98B0)
#define E069AC877D86797C_FD34CB2DD05D2F2E_OFFSET UNITYSDK_OFFSET(0xC9C9F60)
#define E069AC877D86797C__CTOR_OFFSET UNITYSDK_OFFSET(0xC9CB010)

inline static constexpr unsigned int E069AC877D86797C_TypeDefinitionIndex = 15146;

class E069AC877D86797C : public ::System::Object
{
public:
	::BEC65A116239830E* ED68A360C1883881; // 0x10
	::miHoYo::HYG::Tile::GameobjectRenderModule* EE348B81666A066B; // 0x18
	::UnityEngine::Transform* F96E731A6C2F75E7; // 0x20
	::BE0E4CC04FCE8C99* B57440246F5F0D4C; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E069AC877D86797C__CTOR_OFFSET))(this);
	}

	::System::Void A1E0EC8AE0424E17(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E069AC877D86797C_A1E0EC8AE0424E17_OFFSET))(this, B63470F42D29D652);
	}

	::System::Void F9A96E801F4EDF22(::UnityEngine::Vector3 EE73A1F7CF4E4506, ::UnityEngine::Vector3 BC2CFC4EF5E5DB0C, ::UnityEngine::Quaternion B23575F9F099912A, ::UnityEngine::Vector3& AEC8D42E59162A9C, ::UnityEngine::Vector3& E5EA2AFE0E975410, ::UnityEngine::Quaternion& A13EE29A747F4447)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + E069AC877D86797C_F9A96E801F4EDF22_OFFSET))(this, EE73A1F7CF4E4506, BC2CFC4EF5E5DB0C, B23575F9F099912A, AEC8D42E59162A9C, E5EA2AFE0E975410, A13EE29A747F4447);
	}

	::System::Void B3AA5E5AB645E544(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E069AC877D86797C_B3AA5E5AB645E544_OFFSET))(this, F38CEBF9E63719B8);
	}

	static ::System::Boolean FD34CB2DD05D2F2E(::miHoYo::HYG::Tile::TGridCtrl*& F40299133D2841E7)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TGridCtrl*&))((::PBYTE)hIl2Cpp + E069AC877D86797C_FD34CB2DD05D2F2E_OFFSET))(F40299133D2841E7);
	}

	::System::Void E84542482F940AEF(::BEC65A116239830E* B57A48BA7F25F541, ::UnityEngine::Transform* A1EB2F67B59B3986)
	{
		return ((::System::Void(*)(::PVOID, ::BEC65A116239830E*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + E069AC877D86797C_E84542482F940AEF_OFFSET))(this, B57A48BA7F25F541, A1EB2F67B59B3986);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E069AC877D86797C_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void AC58210E92638412(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E069AC877D86797C_AC58210E92638412_OFFSET))(this, B63470F42D29D652);
	}

	::System::Void AA3105E263D13B97(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E069AC877D86797C_AA3105E263D13B97_OFFSET))(this, F38CEBF9E63719B8);
	}

	::System::Void B0FB2A63D81A0F08()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E069AC877D86797C_B0FB2A63D81A0F08_OFFSET))(this);
	}
};
