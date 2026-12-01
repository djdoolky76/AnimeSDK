#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LEHPAKNNEOC;
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LEHPAKNNEOC_BEIPCBBKOHM_OKPAJAPGFDD_GET_ANIM_OFFSET UNITYSDK_OFFSET(0x135E3BB0)
#define LEHPAKNNEOC_BEIPCBBKOHM_OKPAJAPGFDD_GET_NUM_OFFSET UNITYSDK_OFFSET(0x135E3B00)
#define LEHPAKNNEOC_BEIPCBBKOHM_OKPAJAPGFDD_GET_ROOT_OFFSET UNITYSDK_OFFSET(0x135E3C70)
#define LEHPAKNNEOC_BEIPCBBKOHM_OKPAJAPGFDD__CTOR_OFFSET UNITYSDK_OFFSET(0x135E3D20)

inline static constexpr unsigned int LEHPAKNNEOC_BEIPCBBKOHM_OKPAJAPGFDD_TypeDefinitionIndex = 40954;

class LEHPAKNNEOC_BEIPCBBKOHM_OKPAJAPGFDD : public ::System::Object
{
public:
	::LEHPAKNNEOC* GJNABCAEPAO; // 0x10

	::System::Void _ctor(::LEHPAKNNEOC* IEODKEPBPLP)
	{
		return ((::System::Void(*)(::PVOID, ::LEHPAKNNEOC*))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_BEIPCBBKOHM_OKPAJAPGFDD__CTOR_OFFSET))(this, IEODKEPBPLP);
	}

	::UnityEngine::UI::Extension::UILocalizationText* get_Num()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_BEIPCBBKOHM_OKPAJAPGFDD_GET_NUM_OFFSET))(this);
	}

	::UnityEngine::Animation* get_Anim()
	{
		return ((::UnityEngine::Animation*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_BEIPCBBKOHM_OKPAJAPGFDD_GET_ANIM_OFFSET))(this);
	}

	::UnityEngine::GameObject* get_Root()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_BEIPCBBKOHM_OKPAJAPGFDD_GET_ROOT_OFFSET))(this);
	}
};
