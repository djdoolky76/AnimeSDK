#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKOBCEKNDDK.h"
#include "unitysdk/System/Object.h"

class DJDNPIHNHAG;
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GEKFGBJABKE__CCTOR_OFFSET UNITYSDK_OFFSET(0x210AB4E0)

inline static constexpr unsigned int GEKFGBJABKE_TypeDefinitionIndex = 29961;

class GEKFGBJABKE : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::IKOBCEKNDDK, ::System::Func_1<::DJDNPIHNHAG*>*>** StaticGet_CFAMFKDGMLA()
	{
		return (::System::Collections::Generic::Dictionary_2<::IKOBCEKNDDK, ::System::Func_1<::DJDNPIHNHAG*>*>**)Il2CppClass::FromTypeDefinitionIndex(GEKFGBJABKE_TypeDefinitionIndex)->GetStaticField(0x27060);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEKFGBJABKE__CCTOR_OFFSET))();
	}
};
