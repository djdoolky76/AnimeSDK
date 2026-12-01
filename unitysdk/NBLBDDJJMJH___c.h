#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Texture2D; }

#define NBLBDDJJMJH___C_DBFPJCHLHHF_OFFSET UNITYSDK_OFFSET(0x16FDDDD0)
#define NBLBDDJJMJH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16FDDD80)
#define NBLBDDJJMJH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16FDDDC0)

inline static constexpr unsigned int NBLBDDJJMJH___c_TypeDefinitionIndex = 42164;

class NBLBDDJJMJH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NBLBDDJJMJH___c_TypeDefinitionIndex)->GetStaticField(0x42750);
	}
	static ::System::Func_2<::System::String*, ::UnityEngine::Texture2D*>** StaticGet___9__1_0()
	{
		return (::System::Func_2<::System::String*, ::UnityEngine::Texture2D*>**)Il2CppClass::FromTypeDefinitionIndex(NBLBDDJJMJH___c_TypeDefinitionIndex)->GetStaticField(0x42758);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBLBDDJJMJH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBLBDDJJMJH___C__CTOR_OFFSET))(this);
	}

	::UnityEngine::Texture2D* DBFPJCHLHHF(::System::String* PNMFOKAHPHG)
	{
		return ((::UnityEngine::Texture2D*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NBLBDDJJMJH___C_DBFPJCHLHHF_OFFSET))(this, PNMFOKAHPHG);
	}
};
