#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }
namespace miHoYo::HYG { class AvatarCmptStructure; }

#define MIHOYO_HYG_AVATARCOMPONENTCONFIG_A359B765C94E5BBC_OFFSET UNITYSDK_OFFSET(0xC6E1F20)
#define MIHOYO_HYG_AVATARCOMPONENTCONFIG_A85BB652583D35C5_OFFSET UNITYSDK_OFFSET(0xC6E1BC0)
#define MIHOYO_HYG_AVATARCOMPONENTCONFIG_F21BDE92C8708837_OFFSET UNITYSDK_OFFSET(0xC6E1D70)
#define MIHOYO_HYG_AVATARCOMPONENTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC6E20D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AvatarComponentConfig_TypeDefinitionIndex = 13875;

	class AvatarComponentConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::miHoYo::HYG::AvatarCmptStructure* commonCmpt; // 0x18
		::miHoYo::HYG::AvatarCmptStructure* authorityCmpt; // 0x20
		::miHoYo::HYG::AvatarCmptStructure* remoteCmpt; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARCOMPONENTCONFIG__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* A85BB652583D35C5()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARCOMPONENTCONFIG_A85BB652583D35C5_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* F21BDE92C8708837()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARCOMPONENTCONFIG_F21BDE92C8708837_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* A359B765C94E5BBC()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARCOMPONENTCONFIG_A359B765C94E5BBC_OFFSET))(this);
		}
	};
}
