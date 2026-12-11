#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

class MonoHYGCameraWrapper;
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG { class SimpleSphereLandDataSource; }

#define AEBC3256D7E894CB_A0C92A7655B45BCB_OFFSET UNITYSDK_OFFSET(0xBCD3630)
#define AEBC3256D7E894CB_A981B49ED5055E0C_OFFSET UNITYSDK_OFFSET(0xBCD3190)
#define AEBC3256D7E894CB_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xBCD3800)
#define AEBC3256D7E894CB_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xBCD3760)
#define AEBC3256D7E894CB_F93B09C9CD3F7833_OFFSET UNITYSDK_OFFSET(0xBCD2D90)
#define AEBC3256D7E894CB_FF04AFB562EF407B_OFFSET UNITYSDK_OFFSET(0xBCD38F0)
#define AEBC3256D7E894CB__CTOR_OFFSET UNITYSDK_OFFSET(0xBCD38A0)

inline static constexpr unsigned int AEBC3256D7E894CB_TypeDefinitionIndex = 10510;

class AEBC3256D7E894CB : public ::miHoYo::HYG::GlobalManager
{
public:
	::MonoHYGCameraWrapper* FC036D5B1EA00775; // 0x18
	::System::String* B2C3E0D0E1D7F77B; // 0x20
	::miHoYo::HYG::SimpleSphereLandDataSource* E4FC007BD8395B19; // 0x28
	::System::UInt32 E15C5E19DA50F3E9; // 0x30
	::System::Single B57C555CC4635F04; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBC3256D7E894CB__CTOR_OFFSET))(this);
	}

	::System::Void F93B09C9CD3F7833()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBC3256D7E894CB_F93B09C9CD3F7833_OFFSET))(this);
	}

	::System::Void A981B49ED5055E0C(::UnityEngine::GameObject* A73E239376206370, ::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single F5649EEA255E5C69, ::System::Single A321B8B54D547B62, ::System::Single EFC00790CFA158F8)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AEBC3256D7E894CB_A981B49ED5055E0C_OFFSET))(this, A73E239376206370, E06BE1C1951878ED, F5649EEA255E5C69, A321B8B54D547B62, EFC00790CFA158F8);
	}

	::System::Void A0C92A7655B45BCB(::System::String* E87A02FD3DDE8D48)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AEBC3256D7E894CB_A0C92A7655B45BCB_OFFSET))(this, E87A02FD3DDE8D48);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBC3256D7E894CB_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBC3256D7E894CB_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Boolean FF04AFB562EF407B(::UnityEngine::GameObject* BFF8825460472413, ::System::String* AF74A9B81741A545)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*, ::System::String*))((::PBYTE)hIl2Cpp + AEBC3256D7E894CB_FF04AFB562EF407B_OFFSET))(this, BFF8825460472413, AF74A9B81741A545);
	}
};
