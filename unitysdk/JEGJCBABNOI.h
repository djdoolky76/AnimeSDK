#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBLENHIIEKO.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NIFJNBKJJEF;
namespace System { class Object; }

#define JEGJCBABNOI_LBEMDJJAGNE_OFFSET UNITYSDK_OFFSET(0x14707AF0)
#define JEGJCBABNOI_LDGEOBCBHFC_OFFSET UNITYSDK_OFFSET(0x14708350)
#define JEGJCBABNOI__CTOR_OFFSET UNITYSDK_OFFSET(0x14708450)

inline static constexpr unsigned int JEGJCBABNOI_TypeDefinitionIndex = 65149;

class JEGJCBABNOI : public ::NBLENHIIEKO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEGJCBABNOI__CTOR_OFFSET))(this);
	}

	::NIFJNBKJJEF* LBEMDJJAGNE(::Il2CppArray<::System::Object*>* HMJHJIICPOM)
	{
		return ((::NIFJNBKJJEF*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + JEGJCBABNOI_LBEMDJJAGNE_OFFSET))(this, HMJHJIICPOM);
	}

	::UnityEngine::Vector3 LDGEOBCBHFC(::UnityEngine::Vector3 CNBMFKINOAC, ::System::Single IOGNMAOOCJA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + JEGJCBABNOI_LDGEOBCBHFC_OFFSET))(this, CNBMFKINOAC, IOGNMAOOCJA);
	}
};
