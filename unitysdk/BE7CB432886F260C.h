#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B7B379C54AE64373.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BRGArchetypeUGCTerrain;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG { class LoadManager; }

#define BE7CB432886F260C_B64E1D0502296106_OFFSET UNITYSDK_OFFSET(0xBFE4A50)
#define BE7CB432886F260C_B8C1EB60DC8EB0E0_OFFSET UNITYSDK_OFFSET(0xBFE59B0)
#define BE7CB432886F260C_E70C5D74AB5D3CB9_OFFSET UNITYSDK_OFFSET(0xBFE5AE0)
#define BE7CB432886F260C_EAE6745963613F0B_OFFSET UNITYSDK_OFFSET(0xBFE5390)
#define BE7CB432886F260C_F17DFCC47BEE3FA5_OFFSET UNITYSDK_OFFSET(0xBFE56C0)
#define BE7CB432886F260C_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xBFE5CD0)
#define BE7CB432886F260C_F1CF04019A595BB3_OFFSET UNITYSDK_OFFSET(0xBFE4BB0)
#define BE7CB432886F260C_F6A3AC6A4B438139_OFFSET UNITYSDK_OFFSET(0xBFE4CE0)
#define BE7CB432886F260C_FA0CA01BF3D1903F_OFFSET UNITYSDK_OFFSET(0xBFE50D0)
#define BE7CB432886F260C__CCTOR_OFFSET UNITYSDK_OFFSET(0xBFE56B0)
#define BE7CB432886F260C__CTOR_OFFSET UNITYSDK_OFFSET(0xBFE67B0)

inline static constexpr unsigned int BE7CB432886F260C_TypeDefinitionIndex = 1273;

class BE7CB432886F260C : public ::System::Object
{
public:
	static ::UnityEngine::Color* StaticGet_BC154976679FD101()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(BE7CB432886F260C_TypeDefinitionIndex)->GetStaticField(0x84E4, 1);
	}
	// static const ::System::Single E664982548361154; // 0x0
	// static const ::System::Single FF2B88B0921EC425; // 0x0
	::System::Collections::Generic::List_1<::B7B379C54AE64373>* FDD87079126C726A; // 0x10
	::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* FA0DD1E515D4F74F; // 0x18
	::BRGArchetypeUGCTerrain* A418BACB8E7FD1D6; // 0x20
	::UnityEngine::Material* E50D56F7639EFAE8; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BE7CB432886F260C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE7CB432886F260C__CTOR_OFFSET))(this);
	}

	::System::Void B64E1D0502296106(::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* AD6144B9A655265E, ::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + BE7CB432886F260C_B64E1D0502296106_OFFSET))(this, AD6144B9A655265E, E82EDB15B6C516A7);
	}

	::System::Void EAE6745963613F0B(::miHoYo::HYG::LoadManager* E6BAFDE6C846ABAD)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LoadManager*))((::PBYTE)hIl2Cpp + BE7CB432886F260C_EAE6745963613F0B_OFFSET))(this, E6BAFDE6C846ABAD);
	}

	::System::Void F6A3AC6A4B438139()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE7CB432886F260C_F6A3AC6A4B438139_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 F17DFCC47BEE3FA5(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + BE7CB432886F260C_F17DFCC47BEE3FA5_OFFSET))(F38CEBF9E63719B8);
	}

	static ::UnityEngine::Vector3 B8C1EB60DC8EB0E0(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + BE7CB432886F260C_B8C1EB60DC8EB0E0_OFFSET))(F38CEBF9E63719B8);
	}

	::System::Void F1CF04019A595BB3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE7CB432886F260C_F1CF04019A595BB3_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 E70C5D74AB5D3CB9(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + BE7CB432886F260C_E70C5D74AB5D3CB9_OFFSET))(F38CEBF9E63719B8);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE7CB432886F260C_F1B304E66804104C_OFFSET))(this);
	}

	::System::Void FA0CA01BF3D1903F(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + BE7CB432886F260C_FA0CA01BF3D1903F_OFFSET))(this, F38CEBF9E63719B8);
	}
};
