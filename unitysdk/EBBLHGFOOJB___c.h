#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define EBBLHGFOOJB___C_JAMMPHJEJLA_OFFSET UNITYSDK_OFFSET(0x14665850)
#define EBBLHGFOOJB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14665800)
#define EBBLHGFOOJB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14665840)

inline static constexpr unsigned int EBBLHGFOOJB___c_TypeDefinitionIndex = 64324;

class EBBLHGFOOJB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EBBLHGFOOJB___c_TypeDefinitionIndex)->GetStaticField(0x40C30);
	}
	static ::System::Func_2<::UnityEngine::RaycastHit, ::System::Single>** StaticGet___9__18_0()
	{
		return (::System::Func_2<::UnityEngine::RaycastHit, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(EBBLHGFOOJB___c_TypeDefinitionIndex)->GetStaticField(0x40C38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBBLHGFOOJB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBBLHGFOOJB___C__CTOR_OFFSET))(this);
	}

	::System::Single JAMMPHJEJLA(::UnityEngine::RaycastHit IPONNFJIBCF)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + EBBLHGFOOJB___C_JAMMPHJEJLA_OFFSET))(this, IPONNFJIBCF);
	}
};
