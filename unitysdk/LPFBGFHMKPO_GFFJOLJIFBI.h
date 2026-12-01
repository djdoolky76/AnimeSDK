#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LPFBGFHMKPO_HHODBIMGIPJ;
namespace UnityEngine { class GameObject; }

#define LPFBGFHMKPO_GFFJOLJIFBI_NNHJKNOJPFB_OFFSET UNITYSDK_OFFSET(0x14DCB680)
#define LPFBGFHMKPO_GFFJOLJIFBI__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCB670)

inline static constexpr unsigned int LPFBGFHMKPO_GFFJOLJIFBI_TypeDefinitionIndex = 53507;

class LPFBGFHMKPO_GFFJOLJIFBI : public ::System::Object
{
public:
	::LPFBGFHMKPO_HHODBIMGIPJ* JOKIHLJDNPP; // 0x10
	::UnityEngine::GameObject* IMNAHDPHLCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_GFFJOLJIFBI__CTOR_OFFSET))(this);
	}

	::System::Void NNHJKNOJPFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_GFFJOLJIFBI_NNHJKNOJPFB_OFFSET))(this);
	}
};
