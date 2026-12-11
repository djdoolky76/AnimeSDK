#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Text { class StringBuilder; }

#define STREXT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6810210)

inline static constexpr unsigned int StrExt_TypeDefinitionIndex = 26682;

class StrExt : public ::System::Object
{
public:
	static ::System::Text::StringBuilder** StaticGet_s_StringBuilder()
	{
		return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(StrExt_TypeDefinitionIndex)->GetStaticField(0x172A8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STREXT__CCTOR_OFFSET))();
	}
};
