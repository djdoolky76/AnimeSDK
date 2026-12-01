#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIFLHGAPBFA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EOGELMMAHDM_DPOHGNOGMOA_OFFSET UNITYSDK_OFFSET(0x1ACA07E0)
#define EOGELMMAHDM_GDNIDMNCIPF_OFFSET UNITYSDK_OFFSET(0x1ACA0450)
#define EOGELMMAHDM_OLJBIEIANNA_OFFSET UNITYSDK_OFFSET(0x1ACA05D0)
#define EOGELMMAHDM_PGEINIMJOJN_OFFSET UNITYSDK_OFFSET(0x1ACA0500)
#define EOGELMMAHDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1ACA03A0)

inline static constexpr unsigned int EOGELMMAHDM_TypeDefinitionIndex = 81625;

class EOGELMMAHDM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* CPIGJNIOJHF; // 0x10
	::System::Collections::Generic::List_1<::JIFLHGAPBFA*>* JEJMCCIMPJH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOGELMMAHDM__CTOR_OFFSET))(this);
	}

	::JIFLHGAPBFA* GDNIDMNCIPF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JIFLHGAPBFA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOGELMMAHDM_GDNIDMNCIPF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void PGEINIMJOJN(::System::Int32 BIOCAHKFBAA, ::JIFLHGAPBFA* JGEAPLGPDJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::JIFLHGAPBFA*))((::PBYTE)hIl2Cpp + EOGELMMAHDM_PGEINIMJOJN_OFFSET))(this, BIOCAHKFBAA, JGEAPLGPDJJ);
	}

	::System::Void OLJBIEIANNA(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOGELMMAHDM_OLJBIEIANNA_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 DPOHGNOGMOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOGELMMAHDM_DPOHGNOGMOA_OFFSET))(this);
	}
};
