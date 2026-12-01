#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJLGMJGCJKO.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define OLMOFJHLDFD_KMGDDFDAKLJ_1_OFFSET UNITYSDK_OFFSET(0x148C0130)
#define OLMOFJHLDFD_KMGDDFDAKLJ_2_OFFSET UNITYSDK_OFFSET(0x148C01E0)
#define OLMOFJHLDFD_KMGDDFDAKLJ_OFFSET UNITYSDK_OFFSET(0x148C0080)
#define OLMOFJHLDFD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x148BFFC0)
#define OLMOFJHLDFD__CTOR_OFFSET UNITYSDK_OFFSET(0x148BFF50)

inline static constexpr unsigned int OLMOFJHLDFD_TypeDefinitionIndex = 95274;

class OLMOFJHLDFD : public ::AJLGMJGCJKO
{
public:
	::Il2CppArray<::System::Int32>* BIKHFCJDMPH; // 0x10

	::System::Void _ctor(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLMOFJHLDFD__CTOR_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void _ctor_1(::System::Collections::Generic::List_1<::System::Int32>* BIKHFCJDMPH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + OLMOFJHLDFD__CTOR_1_OFFSET))(this, BIKHFCJDMPH);
	}

	::System::Boolean KMGDDFDAKLJ(::System::Collections::Generic::List_1<::System::Int32>* PBFADDHBEIB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + OLMOFJHLDFD_KMGDDFDAKLJ_OFFSET))(this, PBFADDHBEIB);
	}

	::System::Boolean KMGDDFDAKLJ_1(::Il2CppArray<::System::Int32>* PBFADDHBEIB)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + OLMOFJHLDFD_KMGDDFDAKLJ_1_OFFSET))(this, PBFADDHBEIB);
	}

	::System::Boolean KMGDDFDAKLJ_2(::System::Int32 GDNNCNNHOIB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLMOFJHLDFD_KMGDDFDAKLJ_2_OFFSET))(this, GDNNCNNHOIB);
	}
};
