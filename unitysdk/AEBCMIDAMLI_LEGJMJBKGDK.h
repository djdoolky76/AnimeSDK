#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AEBCMIDAMLI_LEGJMJBKGDK_AAKFEBLAEII_OFFSET UNITYSDK_OFFSET(0x1D107120)
#define AEBCMIDAMLI_LEGJMJBKGDK_PFLGKBDDIPC_OFFSET UNITYSDK_OFFSET(0x1D107290)
#define AEBCMIDAMLI_LEGJMJBKGDK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D1070A0)

inline static constexpr unsigned int AEBCMIDAMLI_LEGJMJBKGDK_TypeDefinitionIndex = 76205;

class AEBCMIDAMLI_LEGJMJBKGDK : public ::System::Object
{
public:
	static ::System::String** StaticGet_ALCPJJPDPFI()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_LEGJMJBKGDK_TypeDefinitionIndex)->GetStaticField(0x37680);
	}
	static ::System::String** StaticGet_KPHPCMAKNGC()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_LEGJMJBKGDK_TypeDefinitionIndex)->GetStaticField(0x37688);
	}
	static ::System::String** StaticGet_KCIHKHBLLEA()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_LEGJMJBKGDK_TypeDefinitionIndex)->GetStaticField(0x37690);
	}
	static ::System::String** StaticGet_ECMGEHMHBOE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_LEGJMJBKGDK_TypeDefinitionIndex)->GetStaticField(0x37698);
	}
	static ::System::String** StaticGet_FLBEHBNBEPB()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_LEGJMJBKGDK_TypeDefinitionIndex)->GetStaticField(0x376A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_LEGJMJBKGDK__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* AAKFEBLAEII()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_LEGJMJBKGDK_AAKFEBLAEII_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* PFLGKBDDIPC()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_LEGJMJBKGDK_PFLGKBDDIPC_OFFSET))();
	}
};
