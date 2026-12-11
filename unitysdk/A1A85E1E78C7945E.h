#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class Mesh; }

#define A1A85E1E78C7945E_E02CCE0EDC69518B_OFFSET UNITYSDK_OFFSET(0xCC7F600)
#define A1A85E1E78C7945E_E091DF59A6E1075E_OFFSET UNITYSDK_OFFSET(0xCC7F3B0)
#define A1A85E1E78C7945E_E8B1E47BEB72ABFF_OFFSET UNITYSDK_OFFSET(0xCC7F930)
#define A1A85E1E78C7945E__CCTOR_OFFSET UNITYSDK_OFFSET(0xCC7F8D0)

inline static constexpr unsigned int A1A85E1E78C7945E_TypeDefinitionIndex = 15857;

class A1A85E1E78C7945E : public ::System::Object
{
public:
	static ::System::Collections::Generic::Stack_1<::UnityEngine::Mesh*>** StaticGet_FBD4C448C2649CAE()
	{
		return (::System::Collections::Generic::Stack_1<::UnityEngine::Mesh*>**)Il2CppClass::FromTypeDefinitionIndex(A1A85E1E78C7945E_TypeDefinitionIndex)->GetStaticField(0x101F0, 2);
	}
	// static const ::System::Int32 ADBE69678338F74D = 0x10; // 0x0
	// static const ::System::Int32 E4DCB4AAD68DF573 = 0x20; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A1A85E1E78C7945E__CCTOR_OFFSET))();
	}

	static ::System::Void E091DF59A6E1075E(::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + A1A85E1E78C7945E_E091DF59A6E1075E_OFFSET))(F4EB4AC59F63464E);
	}

	static ::System::Void E02CCE0EDC69518B()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A1A85E1E78C7945E_E02CCE0EDC69518B_OFFSET))();
	}

	static ::UnityEngine::Mesh* E8B1E47BEB72ABFF(::System::String* B1125BB2A43C2BB6)
	{
		return ((::UnityEngine::Mesh*(*)(::System::String*))((::PBYTE)hIl2Cpp + A1A85E1E78C7945E_E8B1E47BEB72ABFF_OFFSET))(B1125BB2A43C2BB6);
	}
};
