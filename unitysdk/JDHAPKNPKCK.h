#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGIPABPNJJP;
class NJMEMOMDMLM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JDHAPKNPKCK_MIDLGKNCKNG_OFFSET UNITYSDK_OFFSET(0x1CBA0050)
#define JDHAPKNPKCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB9FFF0)

inline static constexpr unsigned int JDHAPKNPKCK_TypeDefinitionIndex = 11548;

class JDHAPKNPKCK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* KDGEJGOHIIH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHAPKNPKCK__CTOR_OFFSET))(this);
	}

	::KGIPABPNJJP* MIDLGKNCKNG(::NJMEMOMDMLM* NBDKIGEDLNN, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::KGIPABPNJJP*(*)(::PVOID, ::NJMEMOMDMLM*, ::System::Int32))((::PBYTE)hIl2Cpp + JDHAPKNPKCK_MIDLGKNCKNG_OFFSET))(this, NBDKIGEDLNN, AFIGEKDGGDN);
	}
};
