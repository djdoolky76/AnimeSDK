#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HBBNCHAKLLB;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LNCPKGHCNKN__CTOR_OFFSET UNITYSDK_OFFSET(0x12E6C970)

inline static constexpr unsigned int LNCPKGHCNKN_TypeDefinitionIndex = 79424;

class LNCPKGHCNKN : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::HBBNCHAKLLB*>* AOPFIALANJE; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* ELJLDGOHMBP; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* OCFEGJDBPHN; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* FPJBEPALLNF; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* PFOBDLDHJDA; // 0x30
	::System::Int32 HMOLDLOFLPL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNCPKGHCNKN__CTOR_OFFSET))(this);
	}
};
