#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHFBPBIODBF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BCCOJNCNIIB_DNCGIKKNBLF_OFFSET UNITYSDK_OFFSET(0x2113E940)
#define BCCOJNCNIIB_MDDKJCOFCOL_OFFSET UNITYSDK_OFFSET(0x2113E950)
#define BCCOJNCNIIB_NIAOOOHDKIC_OFFSET UNITYSDK_OFFSET(0x2113E960)
#define BCCOJNCNIIB__CTOR_OFFSET UNITYSDK_OFFSET(0x2113E930)

inline static constexpr unsigned int BCCOJNCNIIB_TypeDefinitionIndex = 18724;

class BCCOJNCNIIB : public ::System::Object
{
public:
	::EHFBPBIODBF* _CAHOPLMDKDA_k__BackingField; // 0x10
	::System::String* _CDGGADFHPJA_k__BackingField; // 0x18
	::System::Int32 _EHGEJLLEMHO_k__BackingField; // 0x20

	::System::Void _ctor(::EHFBPBIODBF* PJGAOPJPCMA, ::System::String* HMDKIPAAKMB, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::EHFBPBIODBF*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + BCCOJNCNIIB__CTOR_OFFSET))(this, PJGAOPJPCMA, HMDKIPAAKMB, BIOCAHKFBAA);
	}

	::System::String* DNCGIKKNBLF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCOJNCNIIB_DNCGIKKNBLF_OFFSET))(this);
	}

	::EHFBPBIODBF* MDDKJCOFCOL()
	{
		return ((::EHFBPBIODBF*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCOJNCNIIB_MDDKJCOFCOL_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BCCOJNCNIIB*>* NIAOOOHDKIC(::System::Int32 KPPHMLCILDG)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BCCOJNCNIIB*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCCOJNCNIIB_NIAOOOHDKIC_OFFSET))(this, KPPHMLCILDG);
	}
};
