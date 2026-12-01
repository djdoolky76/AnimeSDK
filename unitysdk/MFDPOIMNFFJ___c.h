#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAHEJCMMPML;
namespace System { template <typename T> class Action_1; }

#define MFDPOIMNFFJ___C_EMKGAFOHMKO_OFFSET UNITYSDK_OFFSET(0x131F05C0)
#define MFDPOIMNFFJ___C_KOOAPNFBNHL_OFFSET UNITYSDK_OFFSET(0x131F0590)
#define MFDPOIMNFFJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x131F0540)
#define MFDPOIMNFFJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x131F0580)

inline static constexpr unsigned int MFDPOIMNFFJ___c_TypeDefinitionIndex = 59222;

class MFDPOIMNFFJ___c : public ::System::Object
{
public:
	static ::System::Action_1<::FAHEJCMMPML*>** StaticGet___9__7_0()
	{
		return (::System::Action_1<::FAHEJCMMPML*>**)Il2CppClass::FromTypeDefinitionIndex(MFDPOIMNFFJ___c_TypeDefinitionIndex)->GetStaticField(0x445B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MFDPOIMNFFJ___c_TypeDefinitionIndex)->GetStaticField(0x445B8);
	}
	static ::System::Action_1<::FAHEJCMMPML*>** StaticGet___9__8_0()
	{
		return (::System::Action_1<::FAHEJCMMPML*>**)Il2CppClass::FromTypeDefinitionIndex(MFDPOIMNFFJ___c_TypeDefinitionIndex)->GetStaticField(0x445C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MFDPOIMNFFJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ___C__CTOR_OFFSET))(this);
	}

	::System::Void KOOAPNFBNHL(::FAHEJCMMPML* BIBMMJOBPLP)
	{
		return ((::System::Void(*)(::PVOID, ::FAHEJCMMPML*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ___C_KOOAPNFBNHL_OFFSET))(this, BIBMMJOBPLP);
	}

	::System::Void EMKGAFOHMKO(::FAHEJCMMPML* JGMEEBEJGGK)
	{
		return ((::System::Void(*)(::PVOID, ::FAHEJCMMPML*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ___C_EMKGAFOHMKO_OFFSET))(this, JGMEEBEJGGK);
	}
};
