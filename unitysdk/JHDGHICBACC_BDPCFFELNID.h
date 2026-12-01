#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_BDPCFFELNID_BBEEMMLPENL_OFFSET UNITYSDK_OFFSET(0x19C2FEF0)
#define JHDGHICBACC_BDPCFFELNID_PNDIEAFKOKN_OFFSET UNITYSDK_OFFSET(0x19C2FEE0)
#define JHDGHICBACC_BDPCFFELNID__CTOR_OFFSET UNITYSDK_OFFSET(0x19C2FED0)

inline static constexpr unsigned int JHDGHICBACC_BDPCFFELNID_TypeDefinitionIndex = 91630;

class JHDGHICBACC_BDPCFFELNID : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_BDPCFFELNID__CTOR_OFFSET))(this);
	}

	::System::Void PNDIEAFKOKN(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_BDPCFFELNID_PNDIEAFKOKN_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void BBEEMMLPENL(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_BDPCFFELNID_BBEEMMLPENL_OFFSET))(this, CEJDBPLDPBK);
	}
};
