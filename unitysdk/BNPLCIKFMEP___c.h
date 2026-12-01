#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define BNPLCIKFMEP___C_DHGPAHFBGIP_OFFSET UNITYSDK_OFFSET(0x13925020)
#define BNPLCIKFMEP___C_JMDBNOEDBDF_OFFSET UNITYSDK_OFFSET(0x13925030)
#define BNPLCIKFMEP___C_OJHKCOJPHKF_OFFSET UNITYSDK_OFFSET(0x13925040)
#define BNPLCIKFMEP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13924FD0)
#define BNPLCIKFMEP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13925010)

inline static constexpr unsigned int BNPLCIKFMEP___c_TypeDefinitionIndex = 69821;

class BNPLCIKFMEP___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__13_2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BNPLCIKFMEP___c_TypeDefinitionIndex)->GetStaticField(0x48340);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BNPLCIKFMEP___c_TypeDefinitionIndex)->GetStaticField(0x48348);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__13_5()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BNPLCIKFMEP___c_TypeDefinitionIndex)->GetStaticField(0x48350);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__13_1()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BNPLCIKFMEP___c_TypeDefinitionIndex)->GetStaticField(0x48358);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNPLCIKFMEP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPLCIKFMEP___C__CTOR_OFFSET))(this);
	}

	::System::String* DHGPAHFBGIP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPLCIKFMEP___C_DHGPAHFBGIP_OFFSET))(this);
	}

	::System::Boolean JMDBNOEDBDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPLCIKFMEP___C_JMDBNOEDBDF_OFFSET))(this);
	}

	::System::String* OJHKCOJPHKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPLCIKFMEP___C_OJHKCOJPHKF_OFFSET))(this);
	}
};
