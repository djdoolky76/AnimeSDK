#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A871C3DEFE13DBA4.h"
#include "unitysdk/F8CF6C0CE5C085D1.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::ScenePrefab { class FixedScenePrefabConfig; }

#define E31FD70F4D76A41E_A1CCECDAF346A4CF_OFFSET UNITYSDK_OFFSET(0xA4B4420)
#define E31FD70F4D76A41E_A76BEBBA10D2F323_OFFSET UNITYSDK_OFFSET(0xA4B4CD0)
#define E31FD70F4D76A41E_AE8DEC3CA1E6E916_OFFSET UNITYSDK_OFFSET(0xA4B4DA0)
#define E31FD70F4D76A41E_E125A15FDBFAC008_OFFSET UNITYSDK_OFFSET(0xA4B4310)
#define E31FD70F4D76A41E_E2CAA1B3212110DE_OFFSET UNITYSDK_OFFSET(0xA4B49A0)
#define E31FD70F4D76A41E_F0C30DC77898A84A_OFFSET UNITYSDK_OFFSET(0xA4B4510)
#define E31FD70F4D76A41E_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xA4B4BC0)
#define E31FD70F4D76A41E_F304904CC9FA3278_OFFSET UNITYSDK_OFFSET(0xA4B42D0)
#define E31FD70F4D76A41E_F76C93381B04EB35_OFFSET UNITYSDK_OFFSET(0xA4B4DB0)
#define E31FD70F4D76A41E__CTOR_OFFSET UNITYSDK_OFFSET(0xA4B4990)

inline static constexpr unsigned int E31FD70F4D76A41E_TypeDefinitionIndex = 25075;

class E31FD70F4D76A41E : public ::F8CF6C0CE5C085D1
{
public:
	::UnityEngine::GameObject* BBE642633BCCD547; // 0x28
	::A871C3DEFE13DBA4 EE4EA2541A4D2E2A; // 0x30
	::System::UInt32 F6A28EC471EEBEC8; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E31FD70F4D76A41E__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::ScenePrefab::FixedScenePrefabConfig* F304904CC9FA3278()
	{
		return ((::miHoYo::HYG::ScenePrefab::FixedScenePrefabConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + E31FD70F4D76A41E_F304904CC9FA3278_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::UnityEngine::GameObject*>* E125A15FDBFAC008()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E31FD70F4D76A41E_E125A15FDBFAC008_OFFSET))(this);
	}

	::System::Boolean A1CCECDAF346A4CF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E31FD70F4D76A41E_A1CCECDAF346A4CF_OFFSET))(this);
	}

	::System::Void F0C30DC77898A84A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E31FD70F4D76A41E_F0C30DC77898A84A_OFFSET))(this);
	}

	::System::Void E2CAA1B3212110DE(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E31FD70F4D76A41E_E2CAA1B3212110DE_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, E6305A864FEE47A4);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E31FD70F4D76A41E_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void A76BEBBA10D2F323()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E31FD70F4D76A41E_A76BEBBA10D2F323_OFFSET))(this);
	}

	::UnityEngine::GameObject* AE8DEC3CA1E6E916()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + E31FD70F4D76A41E_AE8DEC3CA1E6E916_OFFSET))(this);
	}

	::System::Void F76C93381B04EB35()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E31FD70F4D76A41E_F76C93381B04EB35_OFFSET))(this);
	}
};
