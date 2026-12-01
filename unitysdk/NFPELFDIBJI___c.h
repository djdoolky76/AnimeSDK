#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define NFPELFDIBJI___C_IGOBOCIMFIL_OFFSET UNITYSDK_OFFSET(0x13550C70)
#define NFPELFDIBJI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13550C20)
#define NFPELFDIBJI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13550C60)

inline static constexpr unsigned int NFPELFDIBJI___c_TypeDefinitionIndex = 90430;

class NFPELFDIBJI___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__10_14()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NFPELFDIBJI___c_TypeDefinitionIndex)->GetStaticField(0x54720);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NFPELFDIBJI___c_TypeDefinitionIndex)->GetStaticField(0x54728);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NFPELFDIBJI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPELFDIBJI___C__CTOR_OFFSET))(this);
	}

	::System::Boolean IGOBOCIMFIL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPELFDIBJI___C_IGOBOCIMFIL_OFFSET))(this);
	}
};
