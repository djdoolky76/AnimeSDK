#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define HMNKMPGFDEL__CTOR_OFFSET UNITYSDK_OFFSET(0x16013510)

inline static constexpr unsigned int HMNKMPGFDEL_TypeDefinitionIndex = 60247;

class HMNKMPGFDEL : public ::System::Object
{
public:
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x10
	::UnityEngine::GameObject* NPFNAEENCFI; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x28
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x30
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x38
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x40
	::UnityEngine::GameObject* JDFLPOOOLDO; // 0x48
	::UnityEngine::GameObject* OOFICJCDGPN; // 0x50
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMNKMPGFDEL__CTOR_OFFSET))(this);
	}
};
