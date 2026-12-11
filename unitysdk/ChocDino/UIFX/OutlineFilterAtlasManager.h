#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/OutlineDirection.h"
#include "unitysdk/ChocDino/UIFX/OutlineMethod.h"
#include "unitysdk/System/Object.h"

namespace ChocDino::UIFX { class OutlineFilter; }
namespace ChocDino::UIFX { class OutlineFilterAtlasGroup; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Canvas; }

#define CHOCDINO_UIFX_OUTLINEFILTERATLASMANAGER_CLEARALL_OFFSET UNITYSDK_OFFSET(0xD815800)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASMANAGER_REGISTERFILTER_OFFSET UNITYSDK_OFFSET(0xD7E53E0)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASMANAGER_UNREGISTERFILTER_OFFSET UNITYSDK_OFFSET(0xD7E1E50)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD815790)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int OutlineFilterAtlasManager_TypeDefinitionIndex = 57922;

	class OutlineFilterAtlasManager : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::ChocDino::UIFX::OutlineFilter*, ::System::Object*>** StaticGet__filterToKey()
		{
			return (::System::Collections::Generic::Dictionary_2<::ChocDino::UIFX::OutlineFilter*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(OutlineFilterAtlasManager_TypeDefinitionIndex)->GetStaticField(0x21290, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::ChocDino::UIFX::OutlineFilterAtlasGroup*>** StaticGet__groups()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::ChocDino::UIFX::OutlineFilterAtlasGroup*>**)Il2CppClass::FromTypeDefinitionIndex(OutlineFilterAtlasManager_TypeDefinitionIndex)->GetStaticField(0x21298, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASMANAGER__CCTOR_OFFSET))();
		}

		static ::ChocDino::UIFX::OutlineFilterAtlasGroup* RegisterFilter(::ChocDino::UIFX::OutlineFilter* A9381041F1373AA2, ::UnityEngine::Canvas* A3FEF5857301166E, ::ChocDino::UIFX::OutlineMethod E9D95F37F8454EEA, ::ChocDino::UIFX::OutlineDirection EB43923D60F530A4)
		{
			return ((::ChocDino::UIFX::OutlineFilterAtlasGroup*(*)(::ChocDino::UIFX::OutlineFilter*, ::UnityEngine::Canvas*, ::ChocDino::UIFX::OutlineMethod, ::ChocDino::UIFX::OutlineDirection))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASMANAGER_REGISTERFILTER_OFFSET))(A9381041F1373AA2, A3FEF5857301166E, E9D95F37F8454EEA, EB43923D60F530A4);
		}

		static ::System::Void UnregisterFilter(::ChocDino::UIFX::OutlineFilter* A9381041F1373AA2)
		{
			return ((::System::Void(*)(::ChocDino::UIFX::OutlineFilter*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASMANAGER_UNREGISTERFILTER_OFFSET))(A9381041F1373AA2);
		}

		static ::System::Void ClearAll()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASMANAGER_CLEARALL_OFFSET))();
		}
	};
}
