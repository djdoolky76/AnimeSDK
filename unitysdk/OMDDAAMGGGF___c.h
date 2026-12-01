#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IMDEIMLJCLO;
namespace System { template <typename T> class Action_1; }

#define OMDDAAMGGGF___C_KFMMDMOFKGK_OFFSET UNITYSDK_OFFSET(0x14158CF0)
#define OMDDAAMGGGF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14158CA0)
#define OMDDAAMGGGF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14158CE0)

inline static constexpr unsigned int OMDDAAMGGGF___c_TypeDefinitionIndex = 69250;

class OMDDAAMGGGF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OMDDAAMGGGF___c_TypeDefinitionIndex)->GetStaticField(0x42B40);
	}
	static ::System::Action_1<::IMDEIMLJCLO*>** StaticGet___9__2_0()
	{
		return (::System::Action_1<::IMDEIMLJCLO*>**)Il2CppClass::FromTypeDefinitionIndex(OMDDAAMGGGF___c_TypeDefinitionIndex)->GetStaticField(0x42B48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMDDAAMGGGF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMDDAAMGGGF___C__CTOR_OFFSET))(this);
	}

	::System::Void KFMMDMOFKGK(::IMDEIMLJCLO* HMNNMFCAGAN)
	{
		return ((::System::Void(*)(::PVOID, ::IMDEIMLJCLO*))((::PBYTE)hIl2Cpp + OMDDAAMGGGF___C_KFMMDMOFKGK_OFFSET))(this, HMNNMFCAGAN);
	}
};
