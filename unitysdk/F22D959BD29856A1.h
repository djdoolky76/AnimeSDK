#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class RenderTexture; }

#define F22D959BD29856A1_BD5DC59A18F8335D_OFFSET UNITYSDK_OFFSET(0x8A58CD0)
#define F22D959BD29856A1_E9704F0AE7A959E9_OFFSET UNITYSDK_OFFSET(0x8A58DA0)
#define F22D959BD29856A1__CTOR_OFFSET UNITYSDK_OFFSET(0x8A58D80)

inline static constexpr unsigned int F22D959BD29856A1_TypeDefinitionIndex = 20278;

class F22D959BD29856A1 : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_B01638B2A0AF5A79()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F22D959BD29856A1_TypeDefinitionIndex)->GetStaticField(0x5FD8, 1);
	}
	::System::Int32 F93ADDC21FCB7B26; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F22D959BD29856A1__CTOR_OFFSET))(this);
	}

	::System::Void BD5DC59A18F8335D(::UnityEngine::RenderTexture* B8D498C47B287F78, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::System::String*))((::PBYTE)hIl2Cpp + F22D959BD29856A1_BD5DC59A18F8335D_OFFSET))(this, B8D498C47B287F78, E72BDBB74FF9E4A2);
	}

	::System::Void E9704F0AE7A959E9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F22D959BD29856A1_E9704F0AE7A959E9_OFFSET))(this);
	}
};
