#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E480414BBB3D3DC2_EB7D6DCE8069DC66;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ReflectionProbe; }
namespace miHoYo::HYG { class IEnvProfileHolder; }

#define MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_ADDPROBES_OFFSET UNITYSDK_OFFSET(0xA3D07C0)
#define MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_CLEARPROBES_OFFSET UNITYSDK_OFFSET(0xA3D0550)
#define MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_CLEARPROPERTYCACHE_OFFSET UNITYSDK_OFFSET(0xA3D9DA0)
#define MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_CLEAR_OFFSET UNITYSDK_OFFSET(0xA3D5370)
#define MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_COLLECTACTIVEPROBES_OFFSET UNITYSDK_OFFSET(0xA3D9B60)
#define MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_GET_PROBES_OFFSET UNITYSDK_OFFSET(0xA3D9D90)
#define MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_GET_PROFILEHOLDER_OFFSET UNITYSDK_OFFSET(0xA3D9D80)
#define MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_REMOVEINVALIDPROBES_OFFSET UNITYSDK_OFFSET(0xA3D9EB0)
#define MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_RENDEREVERYFRAMEPROBES_OFFSET UNITYSDK_OFFSET(0xA3D6820)
#define MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_RENDERPROBE_OFFSET UNITYSDK_OFFSET(0xA3D4530)
#define MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_STOPRENDERPROBE_OFFSET UNITYSDK_OFFSET(0xA3D18D0)
#define MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0xA3D82F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentSystemManager_EnvironmentField_TypeDefinitionIndex = 24770;

	class EnvironmentSystemManager_EnvironmentField : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* _probeInstanceIds; // 0x10
		::miHoYo::HYG::IEnvProfileHolder* _ProfileHolder_k__BackingField; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* _Probes_k__BackingField; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* _propertyCache; // 0x28

		::System::Void _ctor(::miHoYo::HYG::IEnvProfileHolder* B3E1D3B8FF9153F2)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::IEnvProfileHolder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD__CTOR_OFFSET))(this, B3E1D3B8FF9153F2);
		}

		::miHoYo::HYG::IEnvProfileHolder* get_ProfileHolder()
		{
			return ((::miHoYo::HYG::IEnvProfileHolder*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_GET_PROFILEHOLDER_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* get_Probes()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_GET_PROBES_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_CLEAR_OFFSET))(this);
		}

		static ::System::Void CollectActiveProbes(::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::ReflectionProbe*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_COLLECTACTIVEPROBES_OFFSET))(EA4F97DD668BF1E6);
		}

		::System::Void AddProbes(::System::Collections::Generic::IEnumerable_1<::UnityEngine::ReflectionProbe*>* F6D2153B408A6D18)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::ReflectionProbe*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_ADDPROBES_OFFSET))(this, F6D2153B408A6D18);
		}

		::System::Boolean RenderProbe(::E480414BBB3D3DC2_EB7D6DCE8069DC66* F829B46CD4F0DCE8)
		{
			return ((::System::Boolean(*)(::PVOID, ::E480414BBB3D3DC2_EB7D6DCE8069DC66*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_RENDERPROBE_OFFSET))(this, F829B46CD4F0DCE8);
		}

		::System::Void RenderEveryFrameProbes(::E480414BBB3D3DC2_EB7D6DCE8069DC66* F829B46CD4F0DCE8)
		{
			return ((::System::Void(*)(::PVOID, ::E480414BBB3D3DC2_EB7D6DCE8069DC66*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_RENDEREVERYFRAMEPROBES_OFFSET))(this, F829B46CD4F0DCE8);
		}

		::System::Void StopRenderProbe()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_STOPRENDERPROBE_OFFSET))(this);
		}

		::System::Void ClearPropertyCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_CLEARPROPERTYCACHE_OFFSET))(this);
		}

		::System::Void ClearProbes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_CLEARPROBES_OFFSET))(this);
		}

		::System::Void RemoveInvalidProbes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_ENVIRONMENTFIELD_REMOVEINVALIDPROBES_OFFSET))(this);
		}
	};
}
