#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DisplayCase/DisplayBaseTransformData.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class OGAAOLMGEIL;
class OOOLAAKIJDJ;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Predicate_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JLHLFBPGJEG___C_ADNEDALAKHM_OFFSET UNITYSDK_OFFSET(0x16293D50)
#define JLHLFBPGJEG___C_KJJJGNJFNEN_OFFSET UNITYSDK_OFFSET(0x16293D70)
#define JLHLFBPGJEG___C_KPIPMEMLPGP_OFFSET UNITYSDK_OFFSET(0x16293D30)
#define JLHLFBPGJEG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16293CE0)
#define JLHLFBPGJEG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16293D20)

inline static constexpr unsigned int JLHLFBPGJEG___c_TypeDefinitionIndex = 51749;

class JLHLFBPGJEG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JLHLFBPGJEG___c_TypeDefinitionIndex)->GetStaticField(0x3E370);
	}
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::DisplayCase::DisplayBaseTransformData>*>, ::System::Boolean>** StaticGet___9__28_0()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::DisplayCase::DisplayBaseTransformData>*>, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JLHLFBPGJEG___c_TypeDefinitionIndex)->GetStaticField(0x3E378);
	}
	static ::System::Predicate_1<::OOOLAAKIJDJ*>** StaticGet___9__16_1()
	{
		return (::System::Predicate_1<::OOOLAAKIJDJ*>**)Il2CppClass::FromTypeDefinitionIndex(JLHLFBPGJEG___c_TypeDefinitionIndex)->GetStaticField(0x3E380);
	}
	static ::System::Predicate_1<::OGAAOLMGEIL*>** StaticGet___9__16_0()
	{
		return (::System::Predicate_1<::OGAAOLMGEIL*>**)Il2CppClass::FromTypeDefinitionIndex(JLHLFBPGJEG___c_TypeDefinitionIndex)->GetStaticField(0x3E388);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLHLFBPGJEG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHLFBPGJEG___C__CTOR_OFFSET))(this);
	}

	::System::Boolean KPIPMEMLPGP(::OGAAOLMGEIL* LIAKPCCGNHN)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGAAOLMGEIL*))((::PBYTE)hIl2Cpp + JLHLFBPGJEG___C_KPIPMEMLPGP_OFFSET))(this, LIAKPCCGNHN);
	}

	::System::Boolean ADNEDALAKHM(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::DisplayCase::DisplayBaseTransformData>*> LIAKPCCGNHN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::DisplayCase::DisplayBaseTransformData>*>))((::PBYTE)hIl2Cpp + JLHLFBPGJEG___C_ADNEDALAKHM_OFFSET))(this, LIAKPCCGNHN);
	}

	::System::Boolean KJJJGNJFNEN(::OOOLAAKIJDJ* LIAKPCCGNHN)
	{
		return ((::System::Boolean(*)(::PVOID, ::OOOLAAKIJDJ*))((::PBYTE)hIl2Cpp + JLHLFBPGJEG___C_KJJJGNJFNEN_OFFSET))(this, LIAKPCCGNHN);
	}
};
