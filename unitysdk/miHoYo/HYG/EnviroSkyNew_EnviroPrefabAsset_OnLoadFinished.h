#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_ONLOADFINISHED_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x9C928D0)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_ONLOADFINISHED_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x9C928F0)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_ONLOADFINISHED_INVOKE_OFFSET UNITYSDK_OFFSET(0x9C928C0)
#define MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_ONLOADFINISHED__CTOR_OFFSET UNITYSDK_OFFSET(0x9C92850)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnviroSkyNew_EnviroPrefabAsset_OnLoadFinished_TypeDefinitionIndex = 22693;

	class EnviroSkyNew_EnviroPrefabAsset_OnLoadFinished : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_ONLOADFINISHED__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::GameObject* FDC0372C1CC13F50)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_ONLOADFINISHED_INVOKE_OFFSET))(this, FDC0372C1CC13F50);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::GameObject* FDC0372C1CC13F50, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::GameObject*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_ONLOADFINISHED_BEGININVOKE_OFFSET))(this, FDC0372C1CC13F50, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSKYNEW_ENVIROPREFABASSET_ONLOADFINISHED_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
