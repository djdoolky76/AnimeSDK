#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/F348862B01437127.h"

namespace System { class String; }

#define F79710FE71950760_B60B7E6CECF99C82_OFFSET UNITYSDK_OFFSET(0xA479890)
#define F79710FE71950760_B78BEC71FB5A9108_OFFSET UNITYSDK_OFFSET(0xA479770)
#define F79710FE71950760_BBC66BF5ACFB9C8D_OFFSET UNITYSDK_OFFSET(0xA479DE0)
#define F79710FE71950760_BD54A38279E9E5FE_OFFSET UNITYSDK_OFFSET(0xA479B40)
#define F79710FE71950760_E75080A48A4C2108_OFFSET UNITYSDK_OFFSET(0xA479740)
#define F79710FE71950760_EF6BE40A0EE17426_OFFSET UNITYSDK_OFFSET(0xA479A50)
#define F79710FE71950760_EFA40FA8921CF1AA_OFFSET UNITYSDK_OFFSET(0xA479E80)
#define F79710FE71950760_FDEAC55D891E5EF5_OFFSET UNITYSDK_OFFSET(0xA479D00)

inline static constexpr unsigned int F79710FE71950760_TypeDefinitionIndex = 24997;

class F79710FE71950760 : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_EDDE3AB4E348E901()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F79710FE71950760_TypeDefinitionIndex)->GetStaticField(0x7444, 1);
	}
	static ::System::Boolean* StaticGet_EEAAB2AAEF5A50D8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F79710FE71950760_TypeDefinitionIndex)->GetStaticField(0x7445, 1);
	}
	static ::System::UInt32* StaticGet_ABC83AAC82CB0B8C()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(F79710FE71950760_TypeDefinitionIndex)->GetStaticField(0x7448, 1);
	}
	// static const ::System::UInt32 AD72146CA1EB695E = 0xEC78; // 0x0
	// static const ::System::UInt32 FD16AE60F3D01771 = 0x1129D; // 0x0

	static ::F348862B01437127 E75080A48A4C2108()
	{
		return ((::F348862B01437127(*)())((::PBYTE)hIl2Cpp + F79710FE71950760_E75080A48A4C2108_OFFSET))();
	}

	static ::System::String* B78BEC71FB5A9108()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + F79710FE71950760_B78BEC71FB5A9108_OFFSET))();
	}

	static ::System::Void B60B7E6CECF99C82()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F79710FE71950760_B60B7E6CECF99C82_OFFSET))();
	}

	static ::System::Boolean EF6BE40A0EE17426(::System::UInt32 A772B446D3E68EC5)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + F79710FE71950760_EF6BE40A0EE17426_OFFSET))(A772B446D3E68EC5);
	}

	static ::System::UInt32 BD54A38279E9E5FE()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + F79710FE71950760_BD54A38279E9E5FE_OFFSET))();
	}

	static ::System::String* FDEAC55D891E5EF5(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + F79710FE71950760_FDEAC55D891E5EF5_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Void BBC66BF5ACFB9C8D()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F79710FE71950760_BBC66BF5ACFB9C8D_OFFSET))();
	}

	static ::System::Boolean EFA40FA8921CF1AA(::System::UInt32 E5C8B2AA3E2C9C68, ::System::String*& F0AEDE923F33A101, ::System::String*& E0DB5C0FA26AF37F)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + F79710FE71950760_EFA40FA8921CF1AA_OFFSET))(E5C8B2AA3E2C9C68, F0AEDE923F33A101, E0DB5C0FA26AF37F);
	}
};
