#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBDFBAAJOJC.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PFGDAHKCLNF_JJNLCNMLPIM_OFFSET UNITYSDK_OFFSET(0x2088B030)
#define PFGDAHKCLNF__CTOR_OFFSET UNITYSDK_OFFSET(0x2087CE50)

inline static constexpr unsigned int PFGDAHKCLNF_TypeDefinitionIndex = 8338;

class PFGDAHKCLNF : public ::HBDFBAAJOJC
{
public:
	::System::Collections::Generic::IReadOnlyList_1<::HBDFBAAJOJC*>* _EDEEIGIBJEA_k__BackingField; // 0x18

	::System::Void _ctor(::System::String* DHHHBNPACGO, ::System::Collections::Generic::IReadOnlyList_1<::HBDFBAAJOJC*>* IENLBFJLPPA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IReadOnlyList_1<::HBDFBAAJOJC*>*))((::PBYTE)hIl2Cpp + PFGDAHKCLNF__CTOR_OFFSET))(this, DHHHBNPACGO, IENLBFJLPPA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HBDFBAAJOJC*>* JJNLCNMLPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HBDFBAAJOJC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGDAHKCLNF_JJNLCNMLPIM_OFFSET))(this);
	}
};
