#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LBCBINPCFGP;
class PIMIEDJKAPI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PIMIEDJKAPI_OFGEIHKHFHN_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x16603030)
#define PIMIEDJKAPI_OFGEIHKHFHN__CTOR_OFFSET UNITYSDK_OFFSET(0x16602B90)

inline static constexpr unsigned int PIMIEDJKAPI_OFGEIHKHFHN_TypeDefinitionIndex = 73937;

class PIMIEDJKAPI_OFGEIHKHFHN : public ::System::Object
{
public:
	::System::Single LEHLBOGJFEO; // 0x10
	::System::Int32 EJEOINNDPAK; // 0x14

	::System::Void _ctor(::System::Int32 GLOKBHBFPLB, ::System::Single HJNENNOKABF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + PIMIEDJKAPI_OFGEIHKHFHN__CTOR_OFFSET))(this, GLOKBHBFPLB, HJNENNOKABF);
	}

	::System::Collections::Generic::List_1<::LBCBINPCFGP*>* AOMOFJPKLFK(::PIMIEDJKAPI* CBDMOGKMJNH)
	{
		return ((::System::Collections::Generic::List_1<::LBCBINPCFGP*>*(*)(::PVOID, ::PIMIEDJKAPI*))((::PBYTE)hIl2Cpp + PIMIEDJKAPI_OFGEIHKHFHN_AOMOFJPKLFK_OFFSET))(this, CBDMOGKMJNH);
	}
};
