#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MJDNBMJAKCB___C_NJHMKABBNDC_OFFSET UNITYSDK_OFFSET(0x12314D00)
#define MJDNBMJAKCB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12314CB0)
#define MJDNBMJAKCB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12314CF0)

inline static constexpr unsigned int MJDNBMJAKCB___c_TypeDefinitionIndex = 75370;

class MJDNBMJAKCB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MJDNBMJAKCB___c_TypeDefinitionIndex)->GetStaticField(0x4DFD0);
	}
	static ::System::Action** StaticGet___9__17_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(MJDNBMJAKCB___c_TypeDefinitionIndex)->GetStaticField(0x4DFD8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MJDNBMJAKCB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJDNBMJAKCB___C__CTOR_OFFSET))(this);
	}

	::System::Void NJHMKABBNDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJDNBMJAKCB___C_NJHMKABBNDC_OFFSET))(this);
	}
};
