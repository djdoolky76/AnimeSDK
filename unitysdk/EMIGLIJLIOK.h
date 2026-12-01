#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMIGLIJLIOK_FCOAALDMAPI.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EMIGLIJLIOK_COMPARE_OFFSET UNITYSDK_OFFSET(0x1AC8B8C0)
#define EMIGLIJLIOK_JIFCMGACOKH_OFFSET UNITYSDK_OFFSET(0x1AC8BB70)
#define EMIGLIJLIOK_LNJMOIPAKND_OFFSET UNITYSDK_OFFSET(0x1AC8BA70)
#define EMIGLIJLIOK_NKHPPKMLKNC_OFFSET UNITYSDK_OFFSET(0x1AC8BC80)
#define EMIGLIJLIOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC8BC70)

inline static constexpr unsigned int EMIGLIJLIOK_TypeDefinitionIndex = 73794;

class EMIGLIJLIOK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* CPJHEPIFJEB; // 0x10
	::EMIGLIJLIOK_FCOAALDMAPI CMJPPHCDHFE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIGLIJLIOK__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::System::Int32 LPODKLBCBMI, ::System::Int32 EKNCKFFNIIM)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EMIGLIJLIOK_COMPARE_OFFSET))(this, LPODKLBCBMI, EKNCKFFNIIM);
	}

	::System::Boolean LNJMOIPAKND(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMIGLIJLIOK_LNJMOIPAKND_OFFSET))(this, KIIBMJHNODP);
	}

	::System::Boolean JIFCMGACOKH(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMIGLIJLIOK_JIFCMGACOKH_OFFSET))(this, KIIBMJHNODP);
	}

	::EMIGLIJLIOK* NKHPPKMLKNC(::System::Collections::Generic::List_1<::System::Int32>* CAMPKMNJCHI)
	{
		return ((::EMIGLIJLIOK*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + EMIGLIJLIOK_NKHPPKMLKNC_OFFSET))(this, CAMPKMNJCHI);
	}
};
