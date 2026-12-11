#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_ONDRAGXY_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xCF7E2E0)
#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_ONDRAGXY_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xCF7E360)
#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_ONDRAGXY_INVOKE_OFFSET UNITYSDK_OFFSET(0xCF7E2D0)
#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_ONDRAGXY__CTOR_OFFSET UNITYSDK_OFFSET(0xCF7E260)

namespace GameModules::CompanionStar
{
	inline static constexpr unsigned int CompanionStarDrag_OnDragXY_TypeDefinitionIndex = 16981;

	class CompanionStarDrag_OnDragXY : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_ONDRAGXY__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_ONDRAGXY_INVOKE_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::IAsyncResult* BeginInvoke(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Single, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_ONDRAGXY_BEGININVOKE_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_ONDRAGXY_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
