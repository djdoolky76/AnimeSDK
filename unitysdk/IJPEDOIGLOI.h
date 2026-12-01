#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IJPEDOIGLOI__CCTOR_OFFSET UNITYSDK_OFFSET(0x166DB030)
#define IJPEDOIGLOI__CTOR_OFFSET UNITYSDK_OFFSET(0x802DA0)

inline static constexpr unsigned int IJPEDOIGLOI_TypeDefinitionIndex = 49796;

struct alignas(8) IJPEDOIGLOI
{
	static ::IJPEDOIGLOI* StaticGet_HCEHGMLFIBD()
	{
		return (::IJPEDOIGLOI*)Il2CppClass::FromTypeDefinitionIndex(IJPEDOIGLOI_TypeDefinitionIndex)->GetStaticField(0x3EE30);
	}
	::System::Boolean KJBHBABAHIL; // 0x10
	::System::Byte _padding0[0x7];
	::System::String* OMEOABGJECN; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* MBDKHMBDCAG; // 0x20

	::System::Void _ctor(::System::Boolean GDNNCNNHOIB, ::System::String* JHFJMNHIBDO, ::System::Collections::Generic::List_1<::System::String*>* AMBOHHLLDPK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + IJPEDOIGLOI__CTOR_OFFSET))(this, GDNNCNNHOIB, JHFJMNHIBDO, AMBOHHLLDPK);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IJPEDOIGLOI__CCTOR_OFFSET))();
	}
};
