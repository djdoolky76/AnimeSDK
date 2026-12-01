#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }

#define LJBIBOPJLPD___C_IKKGBPOANOF_OFFSET UNITYSDK_OFFSET(0x183D3F60)
#define LJBIBOPJLPD___C_JHGKDBFJLOO_OFFSET UNITYSDK_OFFSET(0x183D40C0)
#define LJBIBOPJLPD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x183D3F10)
#define LJBIBOPJLPD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x183D3F50)

inline static constexpr unsigned int LJBIBOPJLPD___c_TypeDefinitionIndex = 84623;

class LJBIBOPJLPD___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::EventArgs*>** StaticGet___9__24_6()
	{
		return (::System::Action_1<::System::EventArgs*>**)Il2CppClass::FromTypeDefinitionIndex(LJBIBOPJLPD___c_TypeDefinitionIndex)->GetStaticField(0x41800);
	}
	static ::System::Action_1<::System::EventArgs*>** StaticGet___9__24_5()
	{
		return (::System::Action_1<::System::EventArgs*>**)Il2CppClass::FromTypeDefinitionIndex(LJBIBOPJLPD___c_TypeDefinitionIndex)->GetStaticField(0x41808);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LJBIBOPJLPD___c_TypeDefinitionIndex)->GetStaticField(0x41810);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJBIBOPJLPD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBIBOPJLPD___C__CTOR_OFFSET))(this);
	}

	::System::Void IKKGBPOANOF(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LJBIBOPJLPD___C_IKKGBPOANOF_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void JHGKDBFJLOO(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LJBIBOPJLPD___C_JHGKDBFJLOO_OFFSET))(this, JKPKOLGAMFD);
	}
};
