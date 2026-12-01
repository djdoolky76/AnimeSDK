#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JGBEPCLBONC;
namespace System { template <typename T> class Action_1; }

#define BBJDBDKEOIF___C_KFMMDMOFKGK_OFFSET UNITYSDK_OFFSET(0x1519DCB0)
#define BBJDBDKEOIF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1519DC60)
#define BBJDBDKEOIF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1519DCA0)

inline static constexpr unsigned int BBJDBDKEOIF___c_TypeDefinitionIndex = 45159;

class BBJDBDKEOIF___c : public ::System::Object
{
public:
	static ::System::Action_1<::JGBEPCLBONC*>** StaticGet___9__2_0()
	{
		return (::System::Action_1<::JGBEPCLBONC*>**)Il2CppClass::FromTypeDefinitionIndex(BBJDBDKEOIF___c_TypeDefinitionIndex)->GetStaticField(0x4D520);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BBJDBDKEOIF___c_TypeDefinitionIndex)->GetStaticField(0x4D528);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJDBDKEOIF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJDBDKEOIF___C__CTOR_OFFSET))(this);
	}

	::System::Void KFMMDMOFKGK(::JGBEPCLBONC* HELEGCBLDKF)
	{
		return ((::System::Void(*)(::PVOID, ::JGBEPCLBONC*))((::PBYTE)hIl2Cpp + BBJDBDKEOIF___C_KFMMDMOFKGK_OFFSET))(this, HELEGCBLDKF);
	}
};
