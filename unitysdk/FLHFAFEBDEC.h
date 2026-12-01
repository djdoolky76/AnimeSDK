#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFLNEOCMHKL.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FLHFAFEBDEC__CCTOR_OFFSET UNITYSDK_OFFSET(0x12D68120)
#define FLHFAFEBDEC__CTOR_OFFSET UNITYSDK_OFFSET(0x12D68110)

inline static constexpr unsigned int FLHFAFEBDEC_TypeDefinitionIndex = 68972;

class FLHFAFEBDEC : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::BFLNEOCMHKL>** StaticGet_KNHNJCOCELF()
	{
		return (::System::Collections::Generic::List_1<::BFLNEOCMHKL>**)Il2CppClass::FromTypeDefinitionIndex(FLHFAFEBDEC_TypeDefinitionIndex)->GetStaticField(0x46570);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHFAFEBDEC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLHFAFEBDEC__CCTOR_OFFSET))();
	}
};
