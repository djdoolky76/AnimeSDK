#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IAAKIAKCCPG.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define AILCMFHLLCP___C_DJMBKPPKFLM_OFFSET UNITYSDK_OFFSET(0x1578BF10)
#define AILCMFHLLCP___C_MFBODOFKPBB_OFFSET UNITYSDK_OFFSET(0x1578BE70)
#define AILCMFHLLCP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1578BE20)
#define AILCMFHLLCP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1578BE60)

inline static constexpr unsigned int AILCMFHLLCP___c_TypeDefinitionIndex = 55896;

class AILCMFHLLCP___c : public ::System::Object
{
public:
	static ::System::Func_2<::IAAKIAKCCPG, ::System::Boolean>** StaticGet___9__6_0()
	{
		return (::System::Func_2<::IAAKIAKCCPG, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AILCMFHLLCP___c_TypeDefinitionIndex)->GetStaticField(0x4CA50);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AILCMFHLLCP___c_TypeDefinitionIndex)->GetStaticField(0x4CA58);
	}
	static ::System::Func_2<::IAAKIAKCCPG, ::System::Boolean>** StaticGet___9__4_0()
	{
		return (::System::Func_2<::IAAKIAKCCPG, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AILCMFHLLCP___c_TypeDefinitionIndex)->GetStaticField(0x4CA60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AILCMFHLLCP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AILCMFHLLCP___C__CTOR_OFFSET))(this);
	}

	::System::Boolean MFBODOFKPBB(::IAAKIAKCCPG FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::IAAKIAKCCPG))((::PBYTE)hIl2Cpp + AILCMFHLLCP___C_MFBODOFKPBB_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Boolean DJMBKPPKFLM(::IAAKIAKCCPG FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::IAAKIAKCCPG))((::PBYTE)hIl2Cpp + AILCMFHLLCP___C_DJMBKPPKFLM_OFFSET))(this, FMFNCMCILOL);
	}
};
