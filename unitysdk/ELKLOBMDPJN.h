#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ELKLOBMDPJN_ENNKDKCPHAA_OFFSET UNITYSDK_OFFSET(0x1730C650)
#define ELKLOBMDPJN_ICKPDPHCNLH_OFFSET UNITYSDK_OFFSET(0x1730C5C0)
#define ELKLOBMDPJN_MOLJEBLJDJN_OFFSET UNITYSDK_OFFSET(0x1730C420)
#define ELKLOBMDPJN_OONMMLBLGAH_OFFSET UNITYSDK_OFFSET(0x1730C4D0)
#define ELKLOBMDPJN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1730C3C0)

inline static constexpr unsigned int ELKLOBMDPJN_TypeDefinitionIndex = 53978;

struct alignas(4) ELKLOBMDPJN
{
	static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet_FPDAPNJKPHB()
	{
		return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ELKLOBMDPJN_TypeDefinitionIndex)->GetStaticField(0x52F80);
	}
	static ::System::UInt32* StaticGet_DEGHHIOLNNH()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(ELKLOBMDPJN_TypeDefinitionIndex)->GetStaticField(0x149A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELKLOBMDPJN__CCTOR_OFFSET))();
	}

	static ::System::Boolean MOLJEBLJDJN(::System::UInt32 EMLEFIIMDJG)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + ELKLOBMDPJN_MOLJEBLJDJN_OFFSET))(EMLEFIIMDJG);
	}

	static ::System::Void OONMMLBLGAH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELKLOBMDPJN_OONMMLBLGAH_OFFSET))();
	}

	static ::System::UInt32 ICKPDPHCNLH()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + ELKLOBMDPJN_ICKPDPHCNLH_OFFSET))();
	}

	static ::System::Boolean ENNKDKCPHAA(::System::UInt32 EMLEFIIMDJG)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + ELKLOBMDPJN_ENNKDKCPHAA_OFFSET))(EMLEFIIMDJG);
	}
};
