#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ABAMIODCBLL;
class DAJHIPDACOO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CBAIIOAHPOH_NGMHLABMJEE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1679B830)
#define CBAIIOAHPOH_NGMHLABMJEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1679B7B0)

inline static constexpr unsigned int CBAIIOAHPOH_NGMHLABMJEE_TypeDefinitionIndex = 65289;

class CBAIIOAHPOH_NGMHLABMJEE : public ::System::Object
{
public:
	::System::String* JONMONFMLJC; // 0x10
	::System::String* AGBDFHMIJEF; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* BMGBILFDKLJ; // 0x20
	::System::String* HDPPNGHOAKM; // 0x28
	::System::String* FGIGNFHHEJH; // 0x30
	::System::Single KNCHBANGCGA; // 0x38
	::System::Int32 BGEABLHAJDI; // 0x3C
	::System::Int32 PEEAIJLLEJB; // 0x40

	::System::Void _ctor(::ABAMIODCBLL* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::ABAMIODCBLL*))((::PBYTE)hIl2Cpp + CBAIIOAHPOH_NGMHLABMJEE__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void _ctor_1(::DAJHIPDACOO* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::DAJHIPDACOO*))((::PBYTE)hIl2Cpp + CBAIIOAHPOH_NGMHLABMJEE__CTOR_1_OFFSET))(this, HBJOMBHDEDL);
	}
};
