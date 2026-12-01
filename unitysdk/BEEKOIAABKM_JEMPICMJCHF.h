#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEEKOIAABKM;
namespace UnityEngine { class Animator; }

#define BEEKOIAABKM_JEMPICMJCHF_FEIEJNMKHAG_OFFSET UNITYSDK_OFFSET(0x16A56EB0)
#define BEEKOIAABKM_JEMPICMJCHF__CTOR_OFFSET UNITYSDK_OFFSET(0x16A56EA0)

inline static constexpr unsigned int BEEKOIAABKM_JEMPICMJCHF_TypeDefinitionIndex = 44161;

class BEEKOIAABKM_JEMPICMJCHF : public ::System::Object
{
public:
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x10
	::UnityEngine::Animator* OMAKEFHEICM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_JEMPICMJCHF__CTOR_OFFSET))(this);
	}

	::System::Boolean FEIEJNMKHAG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_JEMPICMJCHF_FEIEJNMKHAG_OFFSET))(this);
	}
};
