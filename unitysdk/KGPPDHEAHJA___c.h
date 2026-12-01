#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KGPPDHEAHJA___C_KDNIMOHDGFB_OFFSET UNITYSDK_OFFSET(0x1813B190)
#define KGPPDHEAHJA___C_NCGHEKDBHGC_OFFSET UNITYSDK_OFFSET(0x1813B050)
#define KGPPDHEAHJA___C_PJKEJJIDPOA_OFFSET UNITYSDK_OFFSET(0x1813AF10)
#define KGPPDHEAHJA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1813AEC0)
#define KGPPDHEAHJA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1813AF00)

inline static constexpr unsigned int KGPPDHEAHJA___c_TypeDefinitionIndex = 91773;

class KGPPDHEAHJA___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__3_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KGPPDHEAHJA___c_TypeDefinitionIndex)->GetStaticField(0x532C0);
	}
	static ::System::Action** StaticGet___9__3_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KGPPDHEAHJA___c_TypeDefinitionIndex)->GetStaticField(0x532C8);
	}
	static ::System::Action** StaticGet___9__3_3()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KGPPDHEAHJA___c_TypeDefinitionIndex)->GetStaticField(0x532D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KGPPDHEAHJA___c_TypeDefinitionIndex)->GetStaticField(0x532D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KGPPDHEAHJA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPPDHEAHJA___C__CTOR_OFFSET))(this);
	}

	::System::Void PJKEJJIDPOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPPDHEAHJA___C_PJKEJJIDPOA_OFFSET))(this);
	}

	::System::Void NCGHEKDBHGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPPDHEAHJA___C_NCGHEKDBHGC_OFFSET))(this);
	}

	::System::Void KDNIMOHDGFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPPDHEAHJA___C_KDNIMOHDGFB_OFFSET))(this);
	}
};
