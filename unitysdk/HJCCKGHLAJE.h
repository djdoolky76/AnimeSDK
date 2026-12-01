#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HJCCKGHLAJE__CCTOR_OFFSET UNITYSDK_OFFSET(0x19CDDA10)
#define HJCCKGHLAJE__CTOR_OFFSET UNITYSDK_OFFSET(0x19CDDA00)

inline static constexpr unsigned int HJCCKGHLAJE_TypeDefinitionIndex = 81299;

class HJCCKGHLAJE : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::GILMMOMHFOJ>** StaticGet_EBIAJENEEAD()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::GILMMOMHFOJ>**)Il2CppClass::FromTypeDefinitionIndex(HJCCKGHLAJE_TypeDefinitionIndex)->GetStaticField(0x4DB60);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCCKGHLAJE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HJCCKGHLAJE__CCTOR_OFFSET))();
	}
};
