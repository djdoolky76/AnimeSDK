#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AEBCMIDAMLI_LDMBLEHKBBO_PFLGKBDDIPC_OFFSET UNITYSDK_OFFSET(0x136DE900)
#define AEBCMIDAMLI_LDMBLEHKBBO__CCTOR_OFFSET UNITYSDK_OFFSET(0x136DE880)

inline static constexpr unsigned int AEBCMIDAMLI_LDMBLEHKBBO_TypeDefinitionIndex = 76187;

class AEBCMIDAMLI_LDMBLEHKBBO : public ::System::Object
{
public:
	static ::System::String** StaticGet_DLGFJAPMKBD()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_LDMBLEHKBBO_TypeDefinitionIndex)->GetStaticField(0x40670);
	}
	static ::System::String** StaticGet_FLBEHBNBEPB()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_LDMBLEHKBBO_TypeDefinitionIndex)->GetStaticField(0x40678);
	}
	static ::System::String** StaticGet_LCHLOPCONOK()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_LDMBLEHKBBO_TypeDefinitionIndex)->GetStaticField(0x40680);
	}
	static ::System::String** StaticGet_KCIHKHBLLEA()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_LDMBLEHKBBO_TypeDefinitionIndex)->GetStaticField(0x40688);
	}
	static ::System::String** StaticGet_NPKJFBLPEEK()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_LDMBLEHKBBO_TypeDefinitionIndex)->GetStaticField(0x40690);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_LDMBLEHKBBO__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* PFLGKBDDIPC()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_LDMBLEHKBBO_PFLGKBDDIPC_OFFSET))();
	}
};
