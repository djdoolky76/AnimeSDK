#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MNGDKAKIANP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1084B130)

inline static constexpr unsigned int MNGDKAKIANP_TypeDefinitionIndex = 53428;

class MNGDKAKIANP : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_COLJAAOMJDA()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MNGDKAKIANP_TypeDefinitionIndex)->GetStaticField(0x47E00);
	}
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_BJANAFINJAA()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MNGDKAKIANP_TypeDefinitionIndex)->GetStaticField(0x47E08);
	}
	// static const ::System::Int32 JNPKFACMCKM = 0xB7; // 0x0
	// static const ::System::Int32 OGDPMCMLMCM = 0x3; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNGDKAKIANP__CCTOR_OFFSET))();
	}
};
