#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FENDJCHEHLD;
namespace System { template <typename T> class Comparison_1; }

#define LHNKHOOJIIN___C_EFAPBEEFICF_OFFSET UNITYSDK_OFFSET(0x18072680)
#define LHNKHOOJIIN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18072630)
#define LHNKHOOJIIN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18072670)

inline static constexpr unsigned int LHNKHOOJIIN___c_TypeDefinitionIndex = 15624;

class LHNKHOOJIIN___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::FENDJCHEHLD*>** StaticGet___9__13_0()
	{
		return (::System::Comparison_1<::FENDJCHEHLD*>**)Il2CppClass::FromTypeDefinitionIndex(LHNKHOOJIIN___c_TypeDefinitionIndex)->GetStaticField(0x7870);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LHNKHOOJIIN___c_TypeDefinitionIndex)->GetStaticField(0x7878);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LHNKHOOJIIN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNKHOOJIIN___C__CTOR_OFFSET))(this);
	}

	::System::Int32 EFAPBEEFICF(::FENDJCHEHLD* CLNKAKKJGIA, ::FENDJCHEHLD* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::FENDJCHEHLD*, ::FENDJCHEHLD*))((::PBYTE)hIl2Cpp + LHNKHOOJIIN___C_EFAPBEEFICF_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
