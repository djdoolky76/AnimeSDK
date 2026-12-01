#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define FNBHNLDKNOF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17EE3940)
#define FNBHNLDKNOF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17EE4190)
#define FNBHNLDKNOF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17EE3B50)
#define FNBHNLDKNOF__CTOR_OFFSET UNITYSDK_OFFSET(0x17EE3FC0)

inline static constexpr unsigned int FNBHNLDKNOF_TypeDefinitionIndex = 96261;

class FNBHNLDKNOF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* JLDJIEPPFLB; // 0x28
	::PALBHFKANAL_1<::System::Int32>* HPFLLJEGHFL; // 0x30
	::PALBHFKANAL_1<::System::Int32>* EKNLKIDKEDP; // 0x38
	::NAKBMNEBOEM* JPHOLNDGBML; // 0x40
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* ENBBEPMKNHJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBHNLDKNOF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBHNLDKNOF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FNBHNLDKNOF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBHNLDKNOF_BNAEBGCGAEL_OFFSET))(this);
	}
};
