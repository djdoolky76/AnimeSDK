#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KPHLKIPAGFN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PMHJPJLDMID_ACEHENOBNOA_OFFSET UNITYSDK_OFFSET(0x153B6490)
#define PMHJPJLDMID__CCTOR_OFFSET UNITYSDK_OFFSET(0x153B63F0)

inline static constexpr unsigned int PMHJPJLDMID_TypeDefinitionIndex = 68426;

class PMHJPJLDMID : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::KPHLKIPAGFN*>** StaticGet_HJIFOPBDNLL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::KPHLKIPAGFN*>**)Il2CppClass::FromTypeDefinitionIndex(PMHJPJLDMID_TypeDefinitionIndex)->GetStaticField(0x4C760);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PMHJPJLDMID__CCTOR_OFFSET))();
	}

	static ::KPHLKIPAGFN* ACEHENOBNOA(::System::String* GGIKDMJFEMI)
	{
		return ((::KPHLKIPAGFN*(*)(::System::String*))((::PBYTE)hIl2Cpp + PMHJPJLDMID_ACEHENOBNOA_OFFSET))(GGIKDMJFEMI);
	}
};
