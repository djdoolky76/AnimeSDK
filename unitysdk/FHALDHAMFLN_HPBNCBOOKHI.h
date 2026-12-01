#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CNPDHFDFPOL;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define FHALDHAMFLN_HPBNCBOOKHI_FJCKNFAHBDN_OFFSET UNITYSDK_OFFSET(0x177542B0)
#define FHALDHAMFLN_HPBNCBOOKHI__CTOR_OFFSET UNITYSDK_OFFSET(0x177542A0)

inline static constexpr unsigned int FHALDHAMFLN_HPBNCBOOKHI_TypeDefinitionIndex = 81661;

class FHALDHAMFLN_HPBNCBOOKHI : public ::System::Object
{
public:
	::CNPDHFDFPOL* NBDKIGEDLNN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHALDHAMFLN_HPBNCBOOKHI__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::System::Int32>* FJCKNFAHBDN(::System::Int32 GDNBCIDDGGF)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FHALDHAMFLN_HPBNCBOOKHI_FJCKNFAHBDN_OFFSET))(this, GDNBCIDDGGF);
	}
};
