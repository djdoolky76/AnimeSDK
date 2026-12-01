#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EMBCCJABMBE;
namespace UnityEngine { class Transform; }

#define EMBCCJABMBE_MNPAAPJPKJC_CANACCEPTDROP_OFFSET UNITYSDK_OFFSET(0x16D54240)
#define EMBCCJABMBE_MNPAAPJPKJC_ONDROP_OFFSET UNITYSDK_OFFSET(0x16D542E0)
#define EMBCCJABMBE_MNPAAPJPKJC__CTOR_OFFSET UNITYSDK_OFFSET(0x16D54230)

inline static constexpr unsigned int EMBCCJABMBE_MNPAAPJPKJC_TypeDefinitionIndex = 91370;

class EMBCCJABMBE_MNPAAPJPKJC : public ::System::Object
{
public:
	::EMBCCJABMBE* PEJHMAJJIIL; // 0x10

	::System::Void _ctor(::EMBCCJABMBE* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::EMBCCJABMBE*))((::PBYTE)hIl2Cpp + EMBCCJABMBE_MNPAAPJPKJC__CTOR_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Boolean CanAcceptDrop(::System::Object* KBPOJHFLICI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EMBCCJABMBE_MNPAAPJPKJC_CANACCEPTDROP_OFFSET))(this, KBPOJHFLICI);
	}

	::System::Void OnDrop(::System::Object* KBPOJHFLICI, ::UnityEngine::Transform* PFNIGGGODMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + EMBCCJABMBE_MNPAAPJPKJC_ONDROP_OFFSET))(this, KBPOJHFLICI, PFNIGGGODMN);
	}
};
