#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JIDIEOAJPLO___C_JKEIGELDHHO_OFFSET UNITYSDK_OFFSET(0x14877250)
#define JIDIEOAJPLO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14877200)
#define JIDIEOAJPLO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14877240)

inline static constexpr unsigned int JIDIEOAJPLO___c_TypeDefinitionIndex = 82801;

class JIDIEOAJPLO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JIDIEOAJPLO___c_TypeDefinitionIndex)->GetStaticField(0x46AE0);
	}
	static ::System::Func_2<::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*>** StaticGet___9__12_0()
	{
		return (::System::Func_2<::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(JIDIEOAJPLO___c_TypeDefinitionIndex)->GetStaticField(0x46AE8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JIDIEOAJPLO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDIEOAJPLO___C__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::System::Int32>* JKEIGELDHHO(::System::Collections::Generic::List_1<::System::Int32>* EFLDMFCPIEJ)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + JIDIEOAJPLO___C_JKEIGELDHHO_OFFSET))(this, EFLDMFCPIEJ);
	}
};
