#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GLJEEKMKHFI;
namespace System { template <typename T> class Comparison_1; }
namespace UnityEngine::Events { class UnityAction; }

#define EOOOGMDGDPJ___C_NOHOGLPFHAF_OFFSET UNITYSDK_OFFSET(0x171B00A0)
#define EOOOGMDGDPJ___C_OPCOGEDAEKN_OFFSET UNITYSDK_OFFSET(0x171B0010)
#define EOOOGMDGDPJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x171AFFC0)
#define EOOOGMDGDPJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x171B0000)

inline static constexpr unsigned int EOOOGMDGDPJ___c_TypeDefinitionIndex = 82855;

class EOOOGMDGDPJ___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__26_9()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(EOOOGMDGDPJ___c_TypeDefinitionIndex)->GetStaticField(0x43A80);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EOOOGMDGDPJ___c_TypeDefinitionIndex)->GetStaticField(0x43A88);
	}
	static ::System::Comparison_1<::GLJEEKMKHFI*>** StaticGet___9__2_0()
	{
		return (::System::Comparison_1<::GLJEEKMKHFI*>**)Il2CppClass::FromTypeDefinitionIndex(EOOOGMDGDPJ___c_TypeDefinitionIndex)->GetStaticField(0x43A90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOOOGMDGDPJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOOGMDGDPJ___C__CTOR_OFFSET))(this);
	}

	::System::Void OPCOGEDAEKN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOOGMDGDPJ___C_OPCOGEDAEKN_OFFSET))(this);
	}

	::System::Int32 NOHOGLPFHAF(::GLJEEKMKHFI* GOGJODBCPHH, ::GLJEEKMKHFI* LFNGCGMMHGK)
	{
		return ((::System::Int32(*)(::PVOID, ::GLJEEKMKHFI*, ::GLJEEKMKHFI*))((::PBYTE)hIl2Cpp + EOOOGMDGDPJ___C_NOHOGLPFHAF_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
	}
};
