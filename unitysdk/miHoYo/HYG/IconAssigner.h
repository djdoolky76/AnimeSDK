#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Texture; }

#define MIHOYO_HYG_ICONASSIGNER_ASSIGNICONS_OFFSET UNITYSDK_OFFSET(0x88925C0)
#define MIHOYO_HYG_ICONASSIGNER_CACHEINITIALTEXTURES_OFFSET UNITYSDK_OFFSET(0x8892B30)
#define MIHOYO_HYG_ICONASSIGNER_CHECKEXT_OFFSET UNITYSDK_OFFSET(0x8892DC0)
#define MIHOYO_HYG_ICONASSIGNER_DISMISSRESOURCES_OFFSET UNITYSDK_OFFSET(0x8892FC0)
#define MIHOYO_HYG_ICONASSIGNER__CTOR_OFFSET UNITYSDK_OFFSET(0x8893390)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int IconAssigner_TypeDefinitionIndex = 19501;

	class IconAssigner : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt32 _bgHandle; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::UInt32>* _iconHandles; // 0x28
		::System::Collections::Generic::Dictionary_2<::UnityEngine::MeshRenderer*, ::UnityEngine::Texture*>* _initialTextures; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::MeshRenderer*>* fgMeshRenderers; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ICONASSIGNER__CTOR_OFFSET))(this);
		}

		::System::Void AssignIcons(::System::Collections::Generic::List_1<::System::String*>* B5A326400624B201)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ICONASSIGNER_ASSIGNICONS_OFFSET))(this, B5A326400624B201);
		}

		::System::Void DismissResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ICONASSIGNER_DISMISSRESOURCES_OFFSET))(this);
		}

		::System::Void CacheInitialTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ICONASSIGNER_CACHEINITIALTEXTURES_OFFSET))(this);
		}

		::System::String* CheckExt(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ICONASSIGNER_CHECKEXT_OFFSET))(this, F3750C4E81B54C2E);
		}
	};
}
