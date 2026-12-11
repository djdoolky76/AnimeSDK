#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Transform; }

#define A438B06D8D34D534_A47DA70C87D3BCEE_OFFSET UNITYSDK_OFFSET(0x8B5C300)
#define A438B06D8D34D534_A626BA2DB39C888C_OFFSET UNITYSDK_OFFSET(0x8B5C290)
#define A438B06D8D34D534_AA192664D29045E2_OFFSET UNITYSDK_OFFSET(0x8B5B7C0)
#define A438B06D8D34D534_E1E1C45C53FC4B87_OFFSET UNITYSDK_OFFSET(0x8B5B900)
#define A438B06D8D34D534_E1E3AD6246B6DC6B_OFFSET UNITYSDK_OFFSET(0x8B5C680)
#define A438B06D8D34D534_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x8B5C730)
#define A438B06D8D34D534_E9149A2B46FF84E8_OFFSET UNITYSDK_OFFSET(0x8B5C700)
#define A438B06D8D34D534_F0008D7CC8D4544E_OFFSET UNITYSDK_OFFSET(0x8B5C660)
#define A438B06D8D34D534_F37411B1686CABDF_OFFSET UNITYSDK_OFFSET(0x8B5B470)
#define A438B06D8D34D534_FA93375645DA45F6_OFFSET UNITYSDK_OFFSET(0x8B5C7E0)
#define A438B06D8D34D534__CTOR_OFFSET UNITYSDK_OFFSET(0x8B5B3F0)

inline static constexpr unsigned int A438B06D8D34D534_TypeDefinitionIndex = 20557;

class A438B06D8D34D534 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Object*>* B93F204D86EAF323; // 0x10
	::UnityEngine::Transform* B97E697731BAEBF9; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A438B06D8D34D534__CTOR_OFFSET))(this);
	}

	::System::Void F37411B1686CABDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A438B06D8D34D534_F37411B1686CABDF_OFFSET))(this);
	}

	::System::Void E1E1C45C53FC4B87(::miHoYo::HYG::Tile::TVector2Int B924CAA6683DC7D7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + A438B06D8D34D534_E1E1C45C53FC4B87_OFFSET))(this, B924CAA6683DC7D7);
	}

	::System::Void AA192664D29045E2(::miHoYo::HYG::Tile::TVector2Int B924CAA6683DC7D7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + A438B06D8D34D534_AA192664D29045E2_OFFSET))(this, B924CAA6683DC7D7);
	}

	static ::miHoYo::HYG::Tile::TVector2 A626BA2DB39C888C(::miHoYo::HYG::Tile::TVector2Int B924CAA6683DC7D7)
	{
		return ((::miHoYo::HYG::Tile::TVector2(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + A438B06D8D34D534_A626BA2DB39C888C_OFFSET))(B924CAA6683DC7D7);
	}

	::System::Void A47DA70C87D3BCEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A438B06D8D34D534_A47DA70C87D3BCEE_OFFSET))(this);
	}

	static ::UnityEngine::Vector2Int F0008D7CC8D4544E(::miHoYo::HYG::Tile::TVector2Int B924CAA6683DC7D7)
	{
		return ((::UnityEngine::Vector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + A438B06D8D34D534_F0008D7CC8D4544E_OFFSET))(B924CAA6683DC7D7);
	}

	static ::miHoYo::HYG::Tile::TVector2Int E1E3AD6246B6DC6B(::miHoYo::HYG::Tile::TVector2Int B924CAA6683DC7D7)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + A438B06D8D34D534_E1E3AD6246B6DC6B_OFFSET))(B924CAA6683DC7D7);
	}

	static ::miHoYo::HYG::Tile::TVector2Int E9149A2B46FF84E8(::UnityEngine::Vector2Int B080566BB70D9E6E)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + A438B06D8D34D534_E9149A2B46FF84E8_OFFSET))(B080566BB70D9E6E);
	}

	::System::Void E84542482F940AEF(::UnityEngine::Transform* A114E2CC1435CE83)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + A438B06D8D34D534_E84542482F940AEF_OFFSET))(this, A114E2CC1435CE83);
	}

	static ::miHoYo::HYG::Tile::TVector2Int FA93375645DA45F6(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + A438B06D8D34D534_FA93375645DA45F6_OFFSET))(B63470F42D29D652);
	}
};
