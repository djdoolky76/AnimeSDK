#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LAFPCBDJJNO_ANOEOCGBDBD_OFFSET UNITYSDK_OFFSET(0x17833EC0)
#define LAFPCBDJJNO_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x17833DA0)
#define LAFPCBDJJNO_NJLFFECOMPM_OFFSET UNITYSDK_OFFSET(0x17833D60)
#define LAFPCBDJJNO__CTOR_OFFSET UNITYSDK_OFFSET(0x17833CD0)

inline static constexpr unsigned int LAFPCBDJJNO_TypeDefinitionIndex = 16013;

class LAFPCBDJJNO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFPCBDJJNO__CTOR_OFFSET))(this);
	}

	::System::String* NJLFFECOMPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFPCBDJJNO_NJLFFECOMPM_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + LAFPCBDJJNO_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Collections::Generic::List_1<::System::String*>* ANOEOCGBDBD()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFPCBDJJNO_ANOEOCGBDBD_OFFSET))(this);
	}
};
