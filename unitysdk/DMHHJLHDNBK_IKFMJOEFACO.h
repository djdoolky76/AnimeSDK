#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BOHEHKMAPEF;
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DMHHJLHDNBK_IKFMJOEFACO_GET_ANIM_OFFSET UNITYSDK_OFFSET(0x1AE92D40)
#define DMHHJLHDNBK_IKFMJOEFACO_GET_NUM_OFFSET UNITYSDK_OFFSET(0x1AE92D20)
#define DMHHJLHDNBK_IKFMJOEFACO_GET_ROOT_OFFSET UNITYSDK_OFFSET(0x1AE92D50)
#define DMHHJLHDNBK_IKFMJOEFACO__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE92D10)

inline static constexpr unsigned int DMHHJLHDNBK_IKFMJOEFACO_TypeDefinitionIndex = 48706;

class DMHHJLHDNBK_IKFMJOEFACO : public ::System::Object
{
public:
	::BOHEHKMAPEF* JPODPJDKNFJ; // 0x10

	::System::Void _ctor(::BOHEHKMAPEF* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::BOHEHKMAPEF*))((::PBYTE)hIl2Cpp + DMHHJLHDNBK_IKFMJOEFACO__CTOR_OFFSET))(this, OFBPAKBGPOJ);
	}

	::UnityEngine::UI::Extension::UILocalizationText* get_Num()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHHJLHDNBK_IKFMJOEFACO_GET_NUM_OFFSET))(this);
	}

	::UnityEngine::Animation* get_Anim()
	{
		return ((::UnityEngine::Animation*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHHJLHDNBK_IKFMJOEFACO_GET_ANIM_OFFSET))(this);
	}

	::UnityEngine::GameObject* get_Root()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHHJLHDNBK_IKFMJOEFACO_GET_ROOT_OFFSET))(this);
	}
};
