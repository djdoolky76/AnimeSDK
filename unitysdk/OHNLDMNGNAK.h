#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JGDPLALACAJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OHNLDMNGNAK_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x1E0D18D0)
#define OHNLDMNGNAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0D17F0)

inline static constexpr unsigned int OHNLDMNGNAK_TypeDefinitionIndex = 16925;

class OHNLDMNGNAK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Double>* KDFDPLPGKIB; // 0x10
	::System::Collections::Generic::List_1<::System::Double>* PIALDCBAOOO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* DKLAKOCLPKJ; // 0x20
	::System::Collections::Generic::List_1<::System::Double>* MOIOHDOMAFD; // 0x28
	::System::Int32 DFLMBNFCICM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHNLDMNGNAK__CTOR_OFFSET))(this);
	}

	::System::Void OOEFFNHLOAH(::JGDPLALACAJ* JHLLBJHKNBC)
	{
		return ((::System::Void(*)(::PVOID, ::JGDPLALACAJ*))((::PBYTE)hIl2Cpp + OHNLDMNGNAK_OOEFFNHLOAH_OFFSET))(this, JHLLBJHKNBC);
	}
};
