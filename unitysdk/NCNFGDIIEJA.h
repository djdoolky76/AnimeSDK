#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace UnityEngine { class Collider; }

#define NCNFGDIIEJA_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x1B1EE810)
#define NCNFGDIIEJA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x882350)
#define NCNFGDIIEJA_EQUALS_OFFSET UNITYSDK_OFFSET(0x8822D0)
#define NCNFGDIIEJA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x882360)
#define NCNFGDIIEJA_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x882420)
#define NCNFGDIIEJA_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x8823B0)
#define NCNFGDIIEJA__CTOR_OFFSET UNITYSDK_OFFSET(0x882270)

inline static constexpr unsigned int NCNFGDIIEJA_TypeDefinitionIndex = 93550;

struct alignas(8) NCNFGDIIEJA
{
	::UnityEngine::Collider* FCPIJACNKMK; // 0x10
	::System::Int32 LGDKJJPCGNE; // 0x18
	::System::Int32 MCJIACNHLGP; // 0x1C
	::System::Int32 AGHAAEKDOFI; // 0x20

	::System::Void _ctor(::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + NCNFGDIIEJA__CTOR_OFFSET))(this, ECPAKIFJBGP);
	}

	/*
	::System::Boolean Equals(::NCNFGDIIEJA AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::NCNFGDIIEJA))((::PBYTE)hIl2Cpp + NCNFGDIIEJA_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NCNFGDIIEJA_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCNFGDIIEJA_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCNFGDIIEJA_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NCNFGDIIEJA_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::NCNFGDIIEJA BGMKLALLGEO(::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::NCNFGDIIEJA(*)(::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + NCNFGDIIEJA_BGMKLALLGEO_OFFSET))(ECPAKIFJBGP);
	}
	*/
};
