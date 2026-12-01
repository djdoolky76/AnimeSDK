#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IMDPGPJBLPK;
namespace System { template <typename T> class Action_1; }

#define DGODBMHBCNH___C_EMKGAFOHMKO_OFFSET UNITYSDK_OFFSET(0x16FA7B50)
#define DGODBMHBCNH___C_KOOAPNFBNHL_OFFSET UNITYSDK_OFFSET(0x16FA7C60)
#define DGODBMHBCNH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16FA7B00)
#define DGODBMHBCNH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16FA7B40)

inline static constexpr unsigned int DGODBMHBCNH___c_TypeDefinitionIndex = 54117;

class DGODBMHBCNH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DGODBMHBCNH___c_TypeDefinitionIndex)->GetStaticField(0x4D720);
	}
	static ::System::Action_1<::IMDPGPJBLPK*>** StaticGet___9__8_0()
	{
		return (::System::Action_1<::IMDPGPJBLPK*>**)Il2CppClass::FromTypeDefinitionIndex(DGODBMHBCNH___c_TypeDefinitionIndex)->GetStaticField(0x4D728);
	}
	static ::System::Action_1<::IMDPGPJBLPK*>** StaticGet___9__7_0()
	{
		return (::System::Action_1<::IMDPGPJBLPK*>**)Il2CppClass::FromTypeDefinitionIndex(DGODBMHBCNH___c_TypeDefinitionIndex)->GetStaticField(0x4D730);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGODBMHBCNH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGODBMHBCNH___C__CTOR_OFFSET))(this);
	}

	::System::Void EMKGAFOHMKO(::IMDPGPJBLPK* FPGINHKBIKP)
	{
		return ((::System::Void(*)(::PVOID, ::IMDPGPJBLPK*))((::PBYTE)hIl2Cpp + DGODBMHBCNH___C_EMKGAFOHMKO_OFFSET))(this, FPGINHKBIKP);
	}

	::System::Void KOOAPNFBNHL(::IMDPGPJBLPK* FPGINHKBIKP)
	{
		return ((::System::Void(*)(::PVOID, ::IMDPGPJBLPK*))((::PBYTE)hIl2Cpp + DGODBMHBCNH___C_KOOAPNFBNHL_OFFSET))(this, FPGINHKBIKP);
	}
};
