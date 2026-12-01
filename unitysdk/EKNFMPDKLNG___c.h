#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EKNFMPDKLNG_JJJCOLBNKDC.h"

namespace System { template <typename T> class Comparison_1; }

#define EKNFMPDKLNG___C_MFLIJHAMAKB_OFFSET UNITYSDK_OFFSET(0x1AC88B80)
#define EKNFMPDKLNG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AC88B30)
#define EKNFMPDKLNG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC88B70)

inline static constexpr unsigned int EKNFMPDKLNG___c_TypeDefinitionIndex = 89387;

class EKNFMPDKLNG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EKNFMPDKLNG___c_TypeDefinitionIndex)->GetStaticField(0x40D20);
	}
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__15_0()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(EKNFMPDKLNG___c_TypeDefinitionIndex)->GetStaticField(0x40D28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EKNFMPDKLNG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNFMPDKLNG___C__CTOR_OFFSET))(this);
	}

	::System::Int32 MFLIJHAMAKB(::EKNFMPDKLNG_JJJCOLBNKDC GOGJODBCPHH, ::EKNFMPDKLNG_JJJCOLBNKDC LFNGCGMMHGK)
	{
		return ((::System::Int32(*)(::PVOID, ::EKNFMPDKLNG_JJJCOLBNKDC, ::EKNFMPDKLNG_JJJCOLBNKDC))((::PBYTE)hIl2Cpp + EKNFMPDKLNG___C_MFLIJHAMAKB_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
	}
};
