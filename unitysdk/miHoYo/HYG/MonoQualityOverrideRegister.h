#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG { class QualityOverride; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_APPLY_OFFSET UNITYSDK_OFFSET(0xAD4D140)
#define MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_CLEAR_OFFSET UNITYSDK_OFFSET(0xAD4CFA0)
#define MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_GETOVERRIDEPROFILE_OFFSET UNITYSDK_OFFSET(0xAD4D820)
#define MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAD4D4D0)
#define MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xAD4CD40)
#define MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAD4D5A0)
#define MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_REGISTERPROFILE_OFFSET UNITYSDK_OFFSET(0xAD4D670)
#define MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_RELOADPROFILE_OFFSET UNITYSDK_OFFSET(0xAD4D2B0)
#define MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_UNREGISTERPROFILE_OFFSET UNITYSDK_OFFSET(0xAD4CDF0)
#define MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER__CTOR_OFFSET UNITYSDK_OFFSET(0xAD4D580)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoQualityOverrideRegister_TypeDefinitionIndex = 5036;

	class MonoQualityOverrideRegister : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::SoftReference_1<::miHoYo::HYG::QualityOverride*>* QualityOverrideReference; // 0x20
		::miHoYo::HYG::QualityOverride* _qualityOverride; // 0x28
		::System::UInt32 _loadHandler; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_CLEAR_OFFSET))(this);
		}

		::System::Void ReloadProfile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_RELOADPROFILE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_ONDESTROY_OFFSET))(this);
		}

		::System::Void UnRegisterProfile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_UNREGISTERPROFILE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_ONENABLE_OFFSET))(this);
		}

		::System::Void RegisterProfile(::System::Boolean B14FBF8FE705189D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_REGISTERPROFILE_OFFSET))(this, B14FBF8FE705189D);
		}

		::miHoYo::HYG::QualityOverride* GetOverrideProfile()
		{
			return ((::miHoYo::HYG::QualityOverride*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_GETOVERRIDEPROFILE_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOQUALITYOVERRIDEREGISTER_APPLY_OFFSET))(this);
		}
	};
}
