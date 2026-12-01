#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define HFPOCHLAJGL___C_COKEMBNHEFH_OFFSET UNITYSDK_OFFSET(0x15FFC000)
#define HFPOCHLAJGL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15FFBFB0)
#define HFPOCHLAJGL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15FFBFF0)

inline static constexpr unsigned int HFPOCHLAJGL___c_TypeDefinitionIndex = 42527;

class HFPOCHLAJGL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HFPOCHLAJGL___c_TypeDefinitionIndex)->GetStaticField(0x3DF10);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__20_11()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HFPOCHLAJGL___c_TypeDefinitionIndex)->GetStaticField(0x3DF18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HFPOCHLAJGL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPOCHLAJGL___C__CTOR_OFFSET))(this);
	}

	::System::Boolean COKEMBNHEFH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPOCHLAJGL___C_COKEMBNHEFH_OFFSET))(this);
	}
};
