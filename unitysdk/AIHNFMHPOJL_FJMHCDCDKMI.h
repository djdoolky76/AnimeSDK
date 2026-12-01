#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class AIHNFMHPOJL;
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define AIHNFMHPOJL_FJMHCDCDKMI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1517B050)
#define AIHNFMHPOJL_FJMHCDCDKMI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1517CA30)
#define AIHNFMHPOJL_FJMHCDCDKMI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1517CA90)
#define AIHNFMHPOJL_FJMHCDCDKMI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1517CA40)
#define AIHNFMHPOJL_FJMHCDCDKMI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1517B040)
#define AIHNFMHPOJL_FJMHCDCDKMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1517B030)

inline static constexpr unsigned int AIHNFMHPOJL_FJMHCDCDKMI_TypeDefinitionIndex = 43752;

class AIHNFMHPOJL_FJMHCDCDKMI : public ::System::Object
{
public:
	::AIHNFMHPOJL* FNBOEMNMCMG; // 0x10
	::System::Object* CELOECFBOJN; // 0x18
	::System::Object* BCNENDGCFJD; // 0x20
	::System::Collections::Generic::Queue_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* MNFEOPDCKAD; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x30
	::System::Single JDGPOCBBICN; // 0x34

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_FJMHCDCDKMI__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_FJMHCDCDKMI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_FJMHCDCDKMI_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_FJMHCDCDKMI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_FJMHCDCDKMI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_FJMHCDCDKMI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
