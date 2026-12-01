#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEFFKDNPHMJ.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GLIPMLNBIOA___C_GCKNHEKOIMO_OFFSET UNITYSDK_OFFSET(0x1FC80740)
#define GLIPMLNBIOA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC806F0)
#define GLIPMLNBIOA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC80730)

inline static constexpr unsigned int GLIPMLNBIOA___c_TypeDefinitionIndex = 34957;

class GLIPMLNBIOA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GLIPMLNBIOA___c_TypeDefinitionIndex)->GetStaticField(0x2B480);
	}
	static ::System::Func_2<::System::Int64, ::System::Collections::Generic::List_1<::System::Action_2<::MEFFKDNPHMJ, ::System::Object*>*>*>** StaticGet___9__1_0()
	{
		return (::System::Func_2<::System::Int64, ::System::Collections::Generic::List_1<::System::Action_2<::MEFFKDNPHMJ, ::System::Object*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(GLIPMLNBIOA___c_TypeDefinitionIndex)->GetStaticField(0x2B488);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLIPMLNBIOA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLIPMLNBIOA___C__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Action_2<::MEFFKDNPHMJ, ::System::Object*>*>* GCKNHEKOIMO(::System::Int64 OOFOCBNMLHG)
	{
		return ((::System::Collections::Generic::List_1<::System::Action_2<::MEFFKDNPHMJ, ::System::Object*>*>*(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + GLIPMLNBIOA___C_GCKNHEKOIMO_OFFSET))(this, OOFOCBNMLHG);
	}
};
