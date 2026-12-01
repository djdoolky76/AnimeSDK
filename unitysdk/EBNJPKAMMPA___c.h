#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KOMGLFCPDHK;
namespace System { template <typename T> class Action_1; }

#define EBNJPKAMMPA___C_FBILLBEJDOG_OFFSET UNITYSDK_OFFSET(0x19F1F3E0)
#define EBNJPKAMMPA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19F1F390)
#define EBNJPKAMMPA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19F1F3D0)

inline static constexpr unsigned int EBNJPKAMMPA___c_TypeDefinitionIndex = 92119;

class EBNJPKAMMPA___c : public ::System::Object
{
public:
	static ::System::Action_1<::KOMGLFCPDHK*>** StaticGet___9__12_0()
	{
		return (::System::Action_1<::KOMGLFCPDHK*>**)Il2CppClass::FromTypeDefinitionIndex(EBNJPKAMMPA___c_TypeDefinitionIndex)->GetStaticField(0x485B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EBNJPKAMMPA___c_TypeDefinitionIndex)->GetStaticField(0x485B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBNJPKAMMPA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNJPKAMMPA___C__CTOR_OFFSET))(this);
	}

	::System::Void FBILLBEJDOG(::KOMGLFCPDHK* EHFMEBFEKIL)
	{
		return ((::System::Void(*)(::PVOID, ::KOMGLFCPDHK*))((::PBYTE)hIl2Cpp + EBNJPKAMMPA___C_FBILLBEJDOG_OFFSET))(this, EHFMEBFEKIL);
	}
};
