#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMHBBEOLIFE.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class AIHNFMHPOJL;
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define AIHNFMHPOJL_AIJKBJNFJJH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x18D8CA70)
#define AIHNFMHPOJL_AIJKBJNFJJH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x18D8CD30)
#define AIHNFMHPOJL_AIJKBJNFJJH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x18D8CD90)
#define AIHNFMHPOJL_AIJKBJNFJJH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x18D8CD40)
#define AIHNFMHPOJL_AIJKBJNFJJH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18D8CA60)
#define AIHNFMHPOJL_AIJKBJNFJJH__CTOR_OFFSET UNITYSDK_OFFSET(0x18D8CA50)

inline static constexpr unsigned int AIHNFMHPOJL_AIJKBJNFJJH_TypeDefinitionIndex = 43751;

class AIHNFMHPOJL_AIJKBJNFJJH : public ::System::Object
{
public:
	::AIHNFMHPOJL* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::Queue_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LGPHBANAMKG; // 0x18
	::System::Single MEFPGEEJMEM; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x24
	::System::Single JDGPOCBBICN; // 0x28
	::CMHBBEOLIFE FFMCFAJDCAC; // 0x2C
	::System::Single JKBALENFLPC; // 0x30
	::System::Single HOGLEOAGHHP; // 0x34

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_AIJKBJNFJJH__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_AIJKBJNFJJH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_AIJKBJNFJJH_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_AIJKBJNFJJH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_AIJKBJNFJJH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHNFMHPOJL_AIJKBJNFJJH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
