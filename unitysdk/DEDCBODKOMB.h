#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DEDCBODKOMB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x191FB9F0)
#define DEDCBODKOMB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x191FBD20)
#define DEDCBODKOMB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x191FBB40)
#define DEDCBODKOMB__CTOR_OFFSET UNITYSDK_OFFSET(0x191FBBF0)

inline static constexpr unsigned int DEDCBODKOMB_TypeDefinitionIndex = 76391;

class DEDCBODKOMB : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Object*>*>* MEBHBLLIIKB; // 0x28
	::PALBHFKANAL_1<::System::Int32>* NJMBDBMBJBC; // 0x30
	::KELKHOPINGK_1<::System::Int32>* CBJKDIEIMOM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDCBODKOMB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDCBODKOMB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DEDCBODKOMB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDCBODKOMB_BNAEBGCGAEL_OFFSET))(this);
	}
};
