#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Collider; }

#define GCNIELPICKL___C_NBCDNENLNIC_OFFSET UNITYSDK_OFFSET(0x17786330)
#define GCNIELPICKL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x177862E0)
#define GCNIELPICKL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17786320)

inline static constexpr unsigned int GCNIELPICKL___c_TypeDefinitionIndex = 67520;

class GCNIELPICKL___c : public ::System::Object
{
public:
	static ::System::Func_2<::UnityEngine::Collider*, ::System::Boolean>** StaticGet___9__19_0()
	{
		return (::System::Func_2<::UnityEngine::Collider*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GCNIELPICKL___c_TypeDefinitionIndex)->GetStaticField(0x33890);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GCNIELPICKL___c_TypeDefinitionIndex)->GetStaticField(0x33898);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GCNIELPICKL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCNIELPICKL___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NBCDNENLNIC(::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + GCNIELPICKL___C_NBCDNENLNIC_OFFSET))(this, ECPAKIFJBGP);
	}
};
