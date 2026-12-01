#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFPLDBMFEDE;
namespace System { template <typename T> class Action_1; }

#define OBGKGHJHLNC___C_PKAAGJIHPFB_OFFSET UNITYSDK_OFFSET(0x18A71A20)
#define OBGKGHJHLNC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18A719D0)
#define OBGKGHJHLNC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18A71A10)

inline static constexpr unsigned int OBGKGHJHLNC___c_TypeDefinitionIndex = 56816;

class OBGKGHJHLNC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OBGKGHJHLNC___c_TypeDefinitionIndex)->GetStaticField(0x47BC0);
	}
	static ::System::Action_1<::DFPLDBMFEDE*>** StaticGet___9__15_0()
	{
		return (::System::Action_1<::DFPLDBMFEDE*>**)Il2CppClass::FromTypeDefinitionIndex(OBGKGHJHLNC___c_TypeDefinitionIndex)->GetStaticField(0x47BC8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OBGKGHJHLNC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGKGHJHLNC___C__CTOR_OFFSET))(this);
	}

	::System::Void PKAAGJIHPFB(::DFPLDBMFEDE* DHOFBGILLEC)
	{
		return ((::System::Void(*)(::PVOID, ::DFPLDBMFEDE*))((::PBYTE)hIl2Cpp + OBGKGHJHLNC___C_PKAAGJIHPFB_OFFSET))(this, DHOFBGILLEC);
	}
};
