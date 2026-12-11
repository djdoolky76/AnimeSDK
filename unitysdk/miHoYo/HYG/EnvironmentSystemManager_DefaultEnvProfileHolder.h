#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ReflectionProbe; }

#define MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_DEFAULTENVPROFILEHOLDER_GETBINDPROBES_OFFSET UNITYSDK_OFFSET(0xA3D9AB0)
#define MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_DEFAULTENVPROFILEHOLDER_GETLOCKTIME_OFFSET UNITYSDK_OFFSET(0xA3D9970)
#define MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_DEFAULTENVPROFILEHOLDER_GETPROFILEPATH_OFFSET UNITYSDK_OFFSET(0xA3D9A10)
#define MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_DEFAULTENVPROFILEHOLDER__CTOR_OFFSET UNITYSDK_OFFSET(0xA3D1580)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentSystemManager_DefaultEnvProfileHolder_TypeDefinitionIndex = 24767;

	class EnvironmentSystemManager_DefaultEnvProfileHolder : public ::System::Object
	{
	public:
		::System::String* _profilePath; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* _bindProbes; // 0x18

		::System::Void _ctor(::System::String* F1C78C63A868A042)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_DEFAULTENVPROFILEHOLDER__CTOR_OFFSET))(this, F1C78C63A868A042);
		}

		::System::Single GetLockTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_DEFAULTENVPROFILEHOLDER_GETLOCKTIME_OFFSET))(this);
		}

		::System::String* GetProfilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_DEFAULTENVPROFILEHOLDER_GETPROFILEPATH_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* GetBindProbes()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_DEFAULTENVPROFILEHOLDER_GETBINDPROBES_OFFSET))(this);
		}
	};
}
