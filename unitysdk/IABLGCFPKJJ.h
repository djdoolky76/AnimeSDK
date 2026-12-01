#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

#define IABLGCFPKJJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B292A0)
#define IABLGCFPKJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18B29290)

inline static constexpr unsigned int IABLGCFPKJJ_TypeDefinitionIndex = 73669;

class IABLGCFPKJJ : public ::System::Object
{
public:
	static ::UnityEngine::Color* StaticGet_DGJBCMGNKCJ()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(IABLGCFPKJJ_TypeDefinitionIndex)->GetStaticField(0x11700);
	}
	static ::UnityEngine::Color* StaticGet_PAINMFKLCIO()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(IABLGCFPKJJ_TypeDefinitionIndex)->GetStaticField(0x11710);
	}
	// static const ::System::Int32 NNNGMMKBGKJ = 0x0; // 0x0
	// static const ::System::Int32 IFKCOINDJEO = 0x1; // 0x0
	// static const ::System::Int32 HMKBCOHEONB = 0x5; // 0x0
	// static const ::System::Int32 KJGPINIOODF = 0x1; // 0x0
	// static const ::System::Int32 OJEDDJNFHFE = 0x2; // 0x0
	// static const ::System::Int32 NEGFNJKCDCK = 0x262B19; // 0x0
	// static const ::System::UInt32 CFJPNMGOALO = 0x1; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IABLGCFPKJJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IABLGCFPKJJ__CCTOR_OFFSET))();
	}
};
