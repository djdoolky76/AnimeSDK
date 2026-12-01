#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define LFEIBBDBDAA_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x12E32D40)
#define LFEIBBDBDAA__CCTOR_OFFSET UNITYSDK_OFFSET(0x12E32E00)
#define LFEIBBDBDAA__CTOR_OFFSET UNITYSDK_OFFSET(0x12E32D80)

inline static constexpr unsigned int LFEIBBDBDAA_TypeDefinitionIndex = 56230;

class LFEIBBDBDAA : public ::System::Exception
{
public:
	static ::LFEIBBDBDAA** StaticGet_FANKJIKKAJJ()
	{
		return (::LFEIBBDBDAA**)Il2CppClass::FromTypeDefinitionIndex(LFEIBBDBDAA_TypeDefinitionIndex)->GetStaticField(0x490C0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEIBBDBDAA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFEIBBDBDAA__CCTOR_OFFSET))();
	}

	::System::String* get_Message()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEIBBDBDAA_GET_MESSAGE_OFFSET))(this);
	}
};
