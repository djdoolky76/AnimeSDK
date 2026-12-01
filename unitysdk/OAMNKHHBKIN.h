#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFGAMMFBDPA.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define OAMNKHHBKIN__CCTOR_OFFSET UNITYSDK_OFFSET(0x12065E00)

inline static constexpr unsigned int OAMNKHHBKIN_TypeDefinitionIndex = 83893;

class OAMNKHHBKIN : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::PFGAMMFBDPA>** StaticGet_IOLDJDDGJAM()
	{
		return (::System::Collections::Generic::List_1<::PFGAMMFBDPA>**)Il2CppClass::FromTypeDefinitionIndex(OAMNKHHBKIN_TypeDefinitionIndex)->GetStaticField(0x48420);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OAMNKHHBKIN__CCTOR_OFFSET))();
	}
};
