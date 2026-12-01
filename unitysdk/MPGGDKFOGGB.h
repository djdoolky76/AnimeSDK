#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FINBKLLLFJO_IGPGAEBIKMG.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MPGGDKFOGGB_APDNOKDIOBA_OFFSET UNITYSDK_OFFSET(0x13618050)
#define MPGGDKFOGGB__CCTOR_OFFSET UNITYSDK_OFFSET(0x13617FB0)

inline static constexpr unsigned int MPGGDKFOGGB_TypeDefinitionIndex = 75319;

class MPGGDKFOGGB : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>** StaticGet_HKNOFIIIDMP()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MPGGDKFOGGB_TypeDefinitionIndex)->GetStaticField(0x46DE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPGGDKFOGGB__CCTOR_OFFSET))();
	}

	static ::System::String* APDNOKDIOBA(::FINBKLLLFJO_IGPGAEBIKMG GJAIDBBKNBF)
	{
		return ((::System::String*(*)(::FINBKLLLFJO_IGPGAEBIKMG))((::PBYTE)hIl2Cpp + MPGGDKFOGGB_APDNOKDIOBA_OFFSET))(GJAIDBBKNBF);
	}
};
