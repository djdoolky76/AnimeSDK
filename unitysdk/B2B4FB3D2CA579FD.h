#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }

#define B2B4FB3D2CA579FD_A0C1FA450F73B188_OFFSET UNITYSDK_OFFSET(0xB075750)
#define B2B4FB3D2CA579FD_B576E8EEDDA037F9_OFFSET UNITYSDK_OFFSET(0xB075CC0)
#define B2B4FB3D2CA579FD_B787FEB5F028667D_OFFSET UNITYSDK_OFFSET(0xB076260)
#define B2B4FB3D2CA579FD_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xB0764F0)
#define B2B4FB3D2CA579FD_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xB075C10)
#define B2B4FB3D2CA579FD_F1CF04019A595BB3_OFFSET UNITYSDK_OFFSET(0xB076590)
#define B2B4FB3D2CA579FD__CTOR_OFFSET UNITYSDK_OFFSET(0xB075CB0)

inline static constexpr unsigned int B2B4FB3D2CA579FD_TypeDefinitionIndex = 6069;

class B2B4FB3D2CA579FD : public ::System::Object
{
public:
	// static const ::System::String* A6E6CA3B4247757D; // 0x0
	::Il2CppArray<::UnityEngine::MeshRenderer*>* FA647F630CF8A57C; // 0x10
	::UnityEngine::GameObject* FBD3537453180E64; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::Material*>* B26DE93D379FF630; // 0x20
	::System::UInt32 B720EE5F431BC2C5; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2B4FB3D2CA579FD__CTOR_OFFSET))(this);
	}

	::System::Void A0C1FA450F73B188()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2B4FB3D2CA579FD_A0C1FA450F73B188_OFFSET))(this);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2B4FB3D2CA579FD_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void B576E8EEDDA037F9(::miHoYo::HYG::Tile::TVector2Int E79191D4974B02E2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + B2B4FB3D2CA579FD_B576E8EEDDA037F9_OFFSET))(this, E79191D4974B02E2);
	}

	::System::Void B787FEB5F028667D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2B4FB3D2CA579FD_B787FEB5F028667D_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2B4FB3D2CA579FD_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void F1CF04019A595BB3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2B4FB3D2CA579FD_F1CF04019A595BB3_OFFSET))(this);
	}
};
