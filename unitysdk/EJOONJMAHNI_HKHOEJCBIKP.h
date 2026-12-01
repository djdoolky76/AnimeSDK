#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define EJOONJMAHNI_HKHOEJCBIKP_MPMAIIKPFDL_OFFSET UNITYSDK_OFFSET(0x16124AE0)
#define EJOONJMAHNI_HKHOEJCBIKP__CTOR_OFFSET UNITYSDK_OFFSET(0x16124AD0)

inline static constexpr unsigned int EJOONJMAHNI_HKHOEJCBIKP_TypeDefinitionIndex = 66899;

class EJOONJMAHNI_HKHOEJCBIKP : public ::System::Object
{
public:
	::System::Action_1<::UnityEngine::GameObject*>* CGCBGGHMHBM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOONJMAHNI_HKHOEJCBIKP__CTOR_OFFSET))(this);
	}

	::System::Void MPMAIIKPFDL(::UnityEngine::GameObject* OBBLFIFCCEI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + EJOONJMAHNI_HKHOEJCBIKP_MPMAIIKPFDL_OFFSET))(this, OBBLFIFCCEI);
	}
};
