#pragma once
#include "unitysdk/unitysdk.h"

class EPIAGCLIAOO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define CBOHEFHOLNO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1679D030)
#define CBOHEFHOLNO_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x1679D5A0)
#define CBOHEFHOLNO_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x1679D350)
#define CBOHEFHOLNO_JMECGMLKKHP_OFFSET UNITYSDK_OFFSET(0x1679D420)
#define CBOHEFHOLNO_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1679CFF0)
#define CBOHEFHOLNO_UPDATE_OFFSET UNITYSDK_OFFSET(0x1679D070)
#define CBOHEFHOLNO__CTOR_OFFSET UNITYSDK_OFFSET(0x1679D220)

inline static constexpr unsigned int CBOHEFHOLNO_TypeDefinitionIndex = 79666;

class CBOHEFHOLNO
{
public:
	::System::Collections::Generic::Stack_1<::EPIAGCLIAOO*>* IKLABFLAOPF; // 0x10
	::System::Collections::Generic::List_1<::EPIAGCLIAOO*>* FMHOCCLMIBP; // 0x18
	::System::Collections::Generic::Stack_1<::EPIAGCLIAOO*>* GJDFOJKIAGJ; // 0x20
	::System::Boolean ALALLNFKDEJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBOHEFHOLNO__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBOHEFHOLNO_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBOHEFHOLNO_DISPOSE_OFFSET))(this);
	}

	::System::Void Update(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CBOHEFHOLNO_UPDATE_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void FOLMBAAKEGP(::EPIAGCLIAOO* BMBGGCCLHBH)
	{
		return ((::System::Void(*)(::PVOID, ::EPIAGCLIAOO*))((::PBYTE)hIl2Cpp + CBOHEFHOLNO_FOLMBAAKEGP_OFFSET))(this, BMBGGCCLHBH);
	}

	::System::Void JMECGMLKKHP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBOHEFHOLNO_JMECGMLKKHP_OFFSET))(this);
	}

	::EPIAGCLIAOO* FMPEKGHEDAM(::System::String* NEMKIJAJPDC, ::System::Boolean JGLOKGEOINI)
	{
		return ((::EPIAGCLIAOO*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + CBOHEFHOLNO_FMPEKGHEDAM_OFFSET))(this, NEMKIJAJPDC, JGLOKGEOINI);
	}
};
