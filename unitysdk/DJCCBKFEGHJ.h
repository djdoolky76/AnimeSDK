#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define DJCCBKFEGHJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17660CF0)
#define DJCCBKFEGHJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x176613D0)
#define DJCCBKFEGHJ_DJCHPEPEAJO_OFFSET UNITYSDK_OFFSET(0x17661460)
#define DJCCBKFEGHJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17660EF0)
#define DJCCBKFEGHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17661200)

inline static constexpr unsigned int DJCCBKFEGHJ_TypeDefinitionIndex = 47591;

class DJCCBKFEGHJ : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Single>* FHJJBLDPNAK; // 0x18
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30
	::PALBHFKANAL_1<::System::String*>* JODHBAEAFNH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJCCBKFEGHJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJCCBKFEGHJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DJCCBKFEGHJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJCCBKFEGHJ_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::System::Collections::Generic::IEnumerator_1<::System::Single>* DJCHPEPEAJO(::EFMNFHEMMBN AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + DJCCBKFEGHJ_DJCHPEPEAJO_OFFSET))(AADBGMDGJPB);
	}
};
