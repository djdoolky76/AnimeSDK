#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JCGLPDEDGIM__CCTOR_OFFSET UNITYSDK_OFFSET(0x18EF1940)

inline static constexpr unsigned int JCGLPDEDGIM_TypeDefinitionIndex = 91449;

class JCGLPDEDGIM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GNKLMCCDDJJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JCGLPDEDGIM_TypeDefinitionIndex)->GetStaticField(0x51E40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCGLPDEDGIM__CCTOR_OFFSET))();
	}
};
