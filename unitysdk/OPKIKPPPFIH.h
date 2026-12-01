#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define OPKIKPPPFIH_CHGMPFGMLMP_OFFSET UNITYSDK_OFFSET(0x159130F0)
#define OPKIKPPPFIH__CTOR_OFFSET UNITYSDK_OFFSET(0x159130E0)

inline static constexpr unsigned int OPKIKPPPFIH_TypeDefinitionIndex = 45986;

class OPKIKPPPFIH : public ::System::Object
{
public:
	::UnityEngine::RectTransform* GMNCGLBHDBF; // 0x10
	::UnityEngine::RectTransform* ENEMHIHCALM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPKIKPPPFIH__CTOR_OFFSET))(this);
	}

	::UnityEngine::GameObject* CHGMPFGMLMP(::System::String* LAJFPNAELKP, ::UnityEngine::Transform* JFFEIEAGCGB)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OPKIKPPPFIH_CHGMPFGMLMP_OFFSET))(this, LAJFPNAELKP, JFFEIEAGCGB);
	}
};
