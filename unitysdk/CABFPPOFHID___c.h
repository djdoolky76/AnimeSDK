#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMGGPEGKOFH;
namespace System { template <typename T> class Comparison_1; }

#define CABFPPOFHID___C_BDCLEFJOLFO_OFFSET UNITYSDK_OFFSET(0x149D56C0)
#define CABFPPOFHID___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x149D5670)
#define CABFPPOFHID___C__CTOR_OFFSET UNITYSDK_OFFSET(0x149D56B0)

inline static constexpr unsigned int CABFPPOFHID___c_TypeDefinitionIndex = 14402;

class CABFPPOFHID___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::AMGGPEGKOFH*>** StaticGet___9__15_0()
	{
		return (::System::Comparison_1<::AMGGPEGKOFH*>**)Il2CppClass::FromTypeDefinitionIndex(CABFPPOFHID___c_TypeDefinitionIndex)->GetStaticField(0x78F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CABFPPOFHID___c_TypeDefinitionIndex)->GetStaticField(0x78F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CABFPPOFHID___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABFPPOFHID___C__CTOR_OFFSET))(this);
	}

	::System::Int32 BDCLEFJOLFO(::AMGGPEGKOFH* PCFDCCAFEGO, ::AMGGPEGKOFH* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::AMGGPEGKOFH*, ::AMGGPEGKOFH*))((::PBYTE)hIl2Cpp + CABFPPOFHID___C_BDCLEFJOLFO_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
