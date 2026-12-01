#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KHCMGKKBMNH;
namespace System { template <typename T1, typename T2> class Func_2; }

#define ECOBIFBIHKC___C_NGIEFEODOOK_OFFSET UNITYSDK_OFFSET(0x1DCA1930)
#define ECOBIFBIHKC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DCA18E0)
#define ECOBIFBIHKC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCA1920)

inline static constexpr unsigned int ECOBIFBIHKC___c_TypeDefinitionIndex = 60889;

class ECOBIFBIHKC___c : public ::System::Object
{
public:
	static ::System::Func_2<::KHCMGKKBMNH*, ::System::Boolean>** StaticGet___9__3_0()
	{
		return (::System::Func_2<::KHCMGKKBMNH*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ECOBIFBIHKC___c_TypeDefinitionIndex)->GetStaticField(0x39FD0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ECOBIFBIHKC___c_TypeDefinitionIndex)->GetStaticField(0x39FD8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECOBIFBIHKC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECOBIFBIHKC___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NGIEFEODOOK(::KHCMGKKBMNH* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::KHCMGKKBMNH*))((::PBYTE)hIl2Cpp + ECOBIFBIHKC___C_NGIEFEODOOK_OFFSET))(this, CLNKAKKJGIA);
	}
};
