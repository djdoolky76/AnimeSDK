#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KIFLGAOCPEH;
namespace System { template <typename T> class Action_1; }

#define HLJCADGMFDG___C_CAJKJHAIIAJ_OFFSET UNITYSDK_OFFSET(0xD006950)
#define HLJCADGMFDG___C_EAJFJMMBHDM_OFFSET UNITYSDK_OFFSET(0xD006970)
#define HLJCADGMFDG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD006900)
#define HLJCADGMFDG___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD006940)

inline static constexpr unsigned int HLJCADGMFDG___c_TypeDefinitionIndex = 57216;

class HLJCADGMFDG___c : public ::System::Object
{
public:
	static ::System::Action_1<::KIFLGAOCPEH*>** StaticGet___9__7_0()
	{
		return (::System::Action_1<::KIFLGAOCPEH*>**)Il2CppClass::FromTypeDefinitionIndex(HLJCADGMFDG___c_TypeDefinitionIndex)->GetStaticField(0x3DFE0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HLJCADGMFDG___c_TypeDefinitionIndex)->GetStaticField(0x3DFE8);
	}
	static ::System::Action_1<::KIFLGAOCPEH*>** StaticGet___9__6_0()
	{
		return (::System::Action_1<::KIFLGAOCPEH*>**)Il2CppClass::FromTypeDefinitionIndex(HLJCADGMFDG___c_TypeDefinitionIndex)->GetStaticField(0x3DFF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HLJCADGMFDG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLJCADGMFDG___C__CTOR_OFFSET))(this);
	}

	::System::Void CAJKJHAIIAJ(::KIFLGAOCPEH* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KIFLGAOCPEH*))((::PBYTE)hIl2Cpp + HLJCADGMFDG___C_CAJKJHAIIAJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void EAJFJMMBHDM(::KIFLGAOCPEH* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KIFLGAOCPEH*))((::PBYTE)hIl2Cpp + HLJCADGMFDG___C_EAJFJMMBHDM_OFFSET))(this, JFOCNGJBBPF);
	}
};
