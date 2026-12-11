#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_GAMESCENEUTILITY_CHECKPLACEMENT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xCC544A0)
#define MIHOYO_HYG_GAMESCENEUTILITY_CHECKPLACEMENT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xCC54520)
#define MIHOYO_HYG_GAMESCENEUTILITY_CHECKPLACEMENT_INVOKE_OFFSET UNITYSDK_OFFSET(0xCC54490)
#define MIHOYO_HYG_GAMESCENEUTILITY_CHECKPLACEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0xCC54420)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneUtility_CheckPlacement_TypeDefinitionIndex = 15754;

	class GameSceneUtility_CheckPlacement : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_CHECKPLACEMENT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_CHECKPLACEMENT_INVOKE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_CHECKPLACEMENT_BEGININVOKE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_CHECKPLACEMENT_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
