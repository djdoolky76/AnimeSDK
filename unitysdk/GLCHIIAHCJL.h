#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIThreeDMapConfig; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
template <typename T> class OCHHBBEMLEH_1;

#define GLCHIIAHCJL__CTOR_OFFSET UNITYSDK_OFFSET(0x13017320)

inline static constexpr unsigned int GLCHIIAHCJL_TypeDefinitionIndex = 75656;

class GLCHIIAHCJL : public ::System::Object
{
public:
	::OCHHBBEMLEH_1<::UnityEngine::GameObject*>* LJFHCNDNBNN; // 0x10
	::System::String* BEHBHMLCLPC; // 0x18
	::UnityEngine::GameObject* LIPJLPJINKF; // 0x20
	::MoleMole::UIThreeDMapConfig* KNCLCAJDCHF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCHIIAHCJL__CTOR_OFFSET))(this);
	}
};
