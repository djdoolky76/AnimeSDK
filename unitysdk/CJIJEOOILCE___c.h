#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Collider; }

#define CJIJEOOILCE___C_EDBJGMBEPBF_OFFSET UNITYSDK_OFFSET(0x17BE21F0)
#define CJIJEOOILCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BE21A0)
#define CJIJEOOILCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17BE21E0)

inline static constexpr unsigned int CJIJEOOILCE___c_TypeDefinitionIndex = 64770;

class CJIJEOOILCE___c : public ::System::Object
{
public:
	static ::System::Func_2<::UnityEngine::Collider*, ::System::Boolean>** StaticGet___9__223_0()
	{
		return (::System::Func_2<::UnityEngine::Collider*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CJIJEOOILCE___c_TypeDefinitionIndex)->GetStaticField(0x3D6E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CJIJEOOILCE___c_TypeDefinitionIndex)->GetStaticField(0x3D6E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CJIJEOOILCE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIJEOOILCE___C__CTOR_OFFSET))(this);
	}

	::System::Boolean EDBJGMBEPBF(::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + CJIJEOOILCE___C_EDBJGMBEPBF_OFFSET))(this, ECPAKIFJBGP);
	}
};
