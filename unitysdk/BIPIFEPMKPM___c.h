#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HDCNBBJBEJL;
namespace System { template <typename T1, typename T2> class Func_2; }

#define BIPIFEPMKPM___C_PKIHNELAILK_OFFSET UNITYSDK_OFFSET(0x1833FE50)
#define BIPIFEPMKPM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1833FE00)
#define BIPIFEPMKPM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1833FE40)

inline static constexpr unsigned int BIPIFEPMKPM___c_TypeDefinitionIndex = 63545;

class BIPIFEPMKPM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BIPIFEPMKPM___c_TypeDefinitionIndex)->GetStaticField(0x408C0);
	}
	static ::System::Func_2<::HDCNBBJBEJL*, ::System::Int32>** StaticGet___9__22_1()
	{
		return (::System::Func_2<::HDCNBBJBEJL*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BIPIFEPMKPM___c_TypeDefinitionIndex)->GetStaticField(0x408C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BIPIFEPMKPM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPIFEPMKPM___C__CTOR_OFFSET))(this);
	}

	::System::Int32 PKIHNELAILK(::HDCNBBJBEJL* FAKOBNJCFFK)
	{
		return ((::System::Int32(*)(::PVOID, ::HDCNBBJBEJL*))((::PBYTE)hIl2Cpp + BIPIFEPMKPM___C_PKIHNELAILK_OFFSET))(this, FAKOBNJCFFK);
	}
};
