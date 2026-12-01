#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBLENHIIEKO.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NIFJNBKJJEF;
namespace System { class Object; }

#define HGEFJNACGGJ_LBEMDJJAGNE_OFFSET UNITYSDK_OFFSET(0x18C03AD0)
#define HGEFJNACGGJ_LDGEOBCBHFC_OFFSET UNITYSDK_OFFSET(0x18C03FF0)
#define HGEFJNACGGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18C03FE0)

inline static constexpr unsigned int HGEFJNACGGJ_TypeDefinitionIndex = 50905;

class HGEFJNACGGJ : public ::NBLENHIIEKO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGEFJNACGGJ__CTOR_OFFSET))(this);
	}

	::NIFJNBKJJEF* LBEMDJJAGNE(::Il2CppArray<::System::Object*>* HMJHJIICPOM)
	{
		return ((::NIFJNBKJJEF*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + HGEFJNACGGJ_LBEMDJJAGNE_OFFSET))(this, HMJHJIICPOM);
	}

	::UnityEngine::Vector3 LDGEOBCBHFC(::UnityEngine::Vector3 CNBMFKINOAC, ::System::Single IOGNMAOOCJA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + HGEFJNACGGJ_LDGEOBCBHFC_OFFSET))(this, CNBMFKINOAC, IOGNMAOOCJA);
	}
};
