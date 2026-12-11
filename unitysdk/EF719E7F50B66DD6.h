#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B7B379C54AE64373.h"
#include "unitysdk/BF8A2D72801BC08B_PlaceMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

class BRGArchetypeUGCTerrain;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG { class AbstractPlaneData; }

#define EF719E7F50B66DD6_A0962C2DC4293D69_OFFSET UNITYSDK_OFFSET(0xD034C60)
#define EF719E7F50B66DD6_A10EB9F3F75DE163_OFFSET UNITYSDK_OFFSET(0xD033D10)
#define EF719E7F50B66DD6_A2A199C52F019373_OFFSET UNITYSDK_OFFSET(0xD033B10)
#define EF719E7F50B66DD6_B3ED613AADC76A18_OFFSET UNITYSDK_OFFSET(0xD0354A0)
#define EF719E7F50B66DD6_B47DC35C7B7B52D1_OFFSET UNITYSDK_OFFSET(0xD033C10)
#define EF719E7F50B66DD6_B576E8EEDDA037F9_OFFSET UNITYSDK_OFFSET(0xD033FA0)
#define EF719E7F50B66DD6_B68D52CE66FEC03E_OFFSET UNITYSDK_OFFSET(0xD034E40)
#define EF719E7F50B66DD6_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xD035660)
#define EF719E7F50B66DD6_F1CF04019A595BB3_OFFSET UNITYSDK_OFFSET(0xD034AA0)
#define EF719E7F50B66DD6__CTOR_OFFSET UNITYSDK_OFFSET(0xD0357B0)

inline static constexpr unsigned int EF719E7F50B66DD6_TypeDefinitionIndex = 1790;

class EF719E7F50B66DD6 : public ::System::Object
{
public:
	static ::UnityEngine::Material** StaticGet_A9C3A4AE66564E23()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(EF719E7F50B66DD6_TypeDefinitionIndex)->GetStaticField(0x10580, 2);
	}
	static ::UnityEngine::Material** StaticGet_E355C190B8A65CAF()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(EF719E7F50B66DD6_TypeDefinitionIndex)->GetStaticField(0x10588, 2);
	}
	// static const ::System::String* A81807F4B4A4C11C; // 0x0
	// static const ::System::String* E7A347EA864E8AFA; // 0x0
	::BRGArchetypeUGCTerrain* E8247B67C47FB2F9; // 0x10
	::System::Collections::Generic::List_1<::B7B379C54AE64373>* AD36362ACBB8E9B6; // 0x18
	::System::Collections::Generic::List_1<::B7B379C54AE64373>* BE8B2B242C94AAE2; // 0x20
	::BRGArchetypeUGCTerrain* B88618ABF15B402D; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF719E7F50B66DD6__CTOR_OFFSET))(this);
	}

	static ::UnityEngine::Material* A2A199C52F019373()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + EF719E7F50B66DD6_A2A199C52F019373_OFFSET))();
	}

	static ::UnityEngine::Material* B47DC35C7B7B52D1()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + EF719E7F50B66DD6_B47DC35C7B7B52D1_OFFSET))();
	}

	static ::UnityEngine::Quaternion A10EB9F3F75DE163(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930, ::UnityEngine::Vector3 AEC8D42E59162A9C)
	{
		return ((::UnityEngine::Quaternion(*)(::System::Int32, ::System::Int32, ::miHoYo::HYG::AbstractPlaneData*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EF719E7F50B66DD6_A10EB9F3F75DE163_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, BF4336AD773DF930, AEC8D42E59162A9C);
	}

	::System::Void B576E8EEDDA037F9(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::BF8A2D72801BC08B_PlaceMode AD0883B4E44D676B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_PlaceMode))((::PBYTE)hIl2Cpp + EF719E7F50B66DD6_B576E8EEDDA037F9_OFFSET))(this, F6F32CF7A4B970B5, AD0883B4E44D676B);
	}

	::System::Void A0962C2DC4293D69()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF719E7F50B66DD6_A0962C2DC4293D69_OFFSET))(this);
	}

	::System::Void B68D52CE66FEC03E(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* E8B66F5C1BEB1AAD, ::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>*, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + EF719E7F50B66DD6_B68D52CE66FEC03E_OFFSET))(this, E8B66F5C1BEB1AAD, BF4336AD773DF930);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF719E7F50B66DD6_F1B304E66804104C_OFFSET))(this);
	}

	::System::Void F1CF04019A595BB3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF719E7F50B66DD6_F1CF04019A595BB3_OFFSET))(this);
	}

	::System::Void B3ED613AADC76A18()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF719E7F50B66DD6_B3ED613AADC76A18_OFFSET))(this);
	}
};
