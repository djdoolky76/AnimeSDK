#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OKDKNEJEKLP;
namespace System { template <typename T1, typename T2> class Func_2; }

#define KAJFHFGNBEA___C_DOJLLOPAHAO_OFFSET UNITYSDK_OFFSET(0x1A0BEF70)
#define KAJFHFGNBEA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A0BEF20)
#define KAJFHFGNBEA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0BEF60)

inline static constexpr unsigned int KAJFHFGNBEA___c_TypeDefinitionIndex = 78232;

class KAJFHFGNBEA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KAJFHFGNBEA___c_TypeDefinitionIndex)->GetStaticField(0x4B2E0);
	}
	static ::System::Func_2<::OKDKNEJEKLP*, ::System::Boolean>** StaticGet___9__4_0()
	{
		return (::System::Func_2<::OKDKNEJEKLP*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KAJFHFGNBEA___c_TypeDefinitionIndex)->GetStaticField(0x4B2E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAJFHFGNBEA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAJFHFGNBEA___C__CTOR_OFFSET))(this);
	}

	::System::Boolean DOJLLOPAHAO(::OKDKNEJEKLP* KPABMAGOHMB)
	{
		return ((::System::Boolean(*)(::PVOID, ::OKDKNEJEKLP*))((::PBYTE)hIl2Cpp + KAJFHFGNBEA___C_DOJLLOPAHAO_OFFSET))(this, KPABMAGOHMB);
	}
};
