#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PLCFCBGLFPA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define CCMBOEGNEHM_MFDOCMEFKPE_OFFSET UNITYSDK_OFFSET(0x1424F2B0)
#define CCMBOEGNEHM_MKNFDNBLCAG_OFFSET UNITYSDK_OFFSET(0x1424F350)
#define CCMBOEGNEHM_NLOIFPGEPLC_OFFSET UNITYSDK_OFFSET(0x1424F210)
#define CCMBOEGNEHM_OBCMEBMAAGK_OFFSET UNITYSDK_OFFSET(0x1424F650)
#define CCMBOEGNEHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1424F190)

inline static constexpr unsigned int CCMBOEGNEHM_TypeDefinitionIndex = 50019;

class CCMBOEGNEHM : public ::System::Object
{
public:
	::System::String* KLICDIEAPPN; // 0x10
	::System::Collections::Generic::Stack_1<::PLCFCBGLFPA*>* KIDHPHCECPK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCMBOEGNEHM__CTOR_OFFSET))(this);
	}

	::System::UInt32 NLOIFPGEPLC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCMBOEGNEHM_NLOIFPGEPLC_OFFSET))(this);
	}

	::System::Boolean MFDOCMEFKPE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCMBOEGNEHM_MFDOCMEFKPE_OFFSET))(this);
	}

	::System::Void MKNFDNBLCAG(::System::String* PGKEMPBFCEM, ::System::String* ILKPPNMMCDH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CCMBOEGNEHM_MKNFDNBLCAG_OFFSET))(this, PGKEMPBFCEM, ILKPPNMMCDH);
	}

	::System::Void OBCMEBMAAGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCMBOEGNEHM_OBCMEBMAAGK_OFFSET))(this);
	}
};
