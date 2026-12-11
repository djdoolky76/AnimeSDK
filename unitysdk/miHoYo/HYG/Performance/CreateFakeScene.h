#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB657550)
#define MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE_INVOKE_OFFSET UNITYSDK_OFFSET(0xB6576B0)
#define MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE_LOADCOROUTINE_OFFSET UNITYSDK_OFFSET(0xB657E30)
#define MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xB657CD0)
#define MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE__CTOR_OFFSET UNITYSDK_OFFSET(0xB657BA0)
#define MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE__LOADCOROUTINE_B__7_0_OFFSET UNITYSDK_OFFSET(0xB657690)
#define MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE__LOADCOROUTINE_B__7_1_OFFSET UNITYSDK_OFFSET(0xB657A00)
#define MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB657540)
#define MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xB6576A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CreateFakeScene_TypeDefinitionIndex = 8347;

	class CreateFakeScene : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* scenePrefab; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>*>* appendPrefabs; // 0x28
		::UnityEngine::Vector3 root; // 0x30
		::System::Int32 _loadCount; // 0x3C
		::System::Int32 _loadedCount; // 0x40
		::System::Int32 _loadCoroutine; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean _LoadCoroutine_b__7_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE__LOADCOROUTINE_B__7_0_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void _LoadCoroutine_b__7_1(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE__LOADCOROUTINE_B__7_1_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, E60C781D5FF2FD9B, BE688BEEBC74A929);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Collections::IEnumerator* LoadCoroutine(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CREATEFAKESCENE_LOADCOROUTINE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
