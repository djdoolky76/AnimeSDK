#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMLKMDCLHPG.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define EIEEKKKIDBF___C_JMHNONDENGO_OFFSET UNITYSDK_OFFSET(0x170F6F40)
#define EIEEKKKIDBF___C_NIHNLMLNGDL_OFFSET UNITYSDK_OFFSET(0x170F6F50)
#define EIEEKKKIDBF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x170F6EF0)
#define EIEEKKKIDBF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x170F6F30)

inline static constexpr unsigned int EIEEKKKIDBF___c_TypeDefinitionIndex = 86534;

class EIEEKKKIDBF___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::PMLKMDCLHPG>** StaticGet___9__50_0()
	{
		return (::System::Func_2<::System::Int32, ::PMLKMDCLHPG>**)Il2CppClass::FromTypeDefinitionIndex(EIEEKKKIDBF___c_TypeDefinitionIndex)->GetStaticField(0x4F0B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EIEEKKKIDBF___c_TypeDefinitionIndex)->GetStaticField(0x4F0B8);
	}
	static ::System::Func_2<::System::Int32, ::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>*>** StaticGet___9__51_0()
	{
		return (::System::Func_2<::System::Int32, ::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>*>**)Il2CppClass::FromTypeDefinitionIndex(EIEEKKKIDBF___c_TypeDefinitionIndex)->GetStaticField(0x4F0C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EIEEKKKIDBF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIEEKKKIDBF___C__CTOR_OFFSET))(this);
	}

	::PMLKMDCLHPG JMHNONDENGO(::System::Int32 GDNBCIDDGGF)
	{
		return ((::PMLKMDCLHPG(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIEEKKKIDBF___C_JMHNONDENGO_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>* NIHNLMLNGDL(::System::Int32 JDCFKEBGCAD)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIEEKKKIDBF___C_NIHNLMLNGDL_OFFSET))(this, JDCFKEBGCAD);
	}
};
