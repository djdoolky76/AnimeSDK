#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MGFJFAOBMLK;
namespace System { template <typename T> class Comparison_1; }

#define IPJNPCOGCFD___C_CHEMCIKJJGF_OFFSET UNITYSDK_OFFSET(0x14D7DED0)
#define IPJNPCOGCFD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D7DE80)
#define IPJNPCOGCFD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7DEC0)

inline static constexpr unsigned int IPJNPCOGCFD___c_TypeDefinitionIndex = 90167;

class IPJNPCOGCFD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IPJNPCOGCFD___c_TypeDefinitionIndex)->GetStaticField(0x34390);
	}
	static ::System::Comparison_1<::MGFJFAOBMLK*>** StaticGet___9__12_0()
	{
		return (::System::Comparison_1<::MGFJFAOBMLK*>**)Il2CppClass::FromTypeDefinitionIndex(IPJNPCOGCFD___c_TypeDefinitionIndex)->GetStaticField(0x34398);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPJNPCOGCFD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJNPCOGCFD___C__CTOR_OFFSET))(this);
	}

	::System::Int32 CHEMCIKJJGF(::MGFJFAOBMLK* KMNMBHBFMAD, ::MGFJFAOBMLK* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::MGFJFAOBMLK*, ::MGFJFAOBMLK*))((::PBYTE)hIl2Cpp + IPJNPCOGCFD___C_CHEMCIKJJGF_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};
