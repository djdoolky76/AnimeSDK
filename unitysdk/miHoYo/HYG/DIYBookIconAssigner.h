#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class MeshRenderer; }

#define MIHOYO_HYG_DIYBOOKICONASSIGNER_ASSIGNICON_OFFSET UNITYSDK_OFFSET(0xACAC010)
#define MIHOYO_HYG_DIYBOOKICONASSIGNER_CHECKEXT_OFFSET UNITYSDK_OFFSET(0xACABDF0)
#define MIHOYO_HYG_DIYBOOKICONASSIGNER_DISMISSRESOURCES_OFFSET UNITYSDK_OFFSET(0xACABCD0)
#define MIHOYO_HYG_DIYBOOKICONASSIGNER__CTOR_OFFSET UNITYSDK_OFFSET(0xACABFF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DIYBookIconAssigner_TypeDefinitionIndex = 4820;

	class DIYBookIconAssigner : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt32 _bgHandle; // 0x20
		::System::UInt32 _iconHandle; // 0x24
		::UnityEngine::MeshRenderer* fgMeshRenderer; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIYBOOKICONASSIGNER__CTOR_OFFSET))(this);
		}

		::System::Void DismissResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIYBOOKICONASSIGNER_DISMISSRESOURCES_OFFSET))(this);
		}

		::System::String* CheckExt(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIYBOOKICONASSIGNER_CHECKEXT_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Void AssignIcon(::System::String* F0ABFA72CC31B7F4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIYBOOKICONASSIGNER_ASSIGNICON_OFFSET))(this, F0ABFA72CC31B7F4);
		}
	};
}
