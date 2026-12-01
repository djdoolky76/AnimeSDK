#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KLBKDEMNPGA;
class MPCCLLDOPFE;
class PBMLEGIJCLP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PBKCAJNGAOA_AHFEFGHNAOD_OFFSET UNITYSDK_OFFSET(0x14A72F80)
#define PBKCAJNGAOA_CCCNEAFPMAM_OFFSET UNITYSDK_OFFSET(0x14A73060)
#define PBKCAJNGAOA_CIMKEOGFBFK_OFFSET UNITYSDK_OFFSET(0x14A72F20)
#define PBKCAJNGAOA_EALNBPAIIKO_OFFSET UNITYSDK_OFFSET(0x14A73020)
#define PBKCAJNGAOA_IHLJPPDNOFH_OFFSET UNITYSDK_OFFSET(0x14A72EC0)
#define PBKCAJNGAOA_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x14A72EB0)
#define PBKCAJNGAOA__CTOR_OFFSET UNITYSDK_OFFSET(0x14A72D00)

inline static constexpr unsigned int PBKCAJNGAOA_TypeDefinitionIndex = 50935;

class PBKCAJNGAOA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MPCCLLDOPFE*>* MJJICAJPFBK; // 0x10
	::KLBKDEMNPGA* HBJOMBHDEDL; // 0x18
	::System::Int32 CGCNECKLAHH; // 0x20

	::System::Void _ctor(::System::Int32 CGCNECKLAHH, ::System::Collections::Generic::List_1<::PBMLEGIJCLP*>* KABLLFGNJAM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::PBMLEGIJCLP*>*))((::PBYTE)hIl2Cpp + PBKCAJNGAOA__CTOR_OFFSET))(this, CGCNECKLAHH, KABLLFGNJAM);
	}

	::KLBKDEMNPGA* OLCNOHFOOAE()
	{
		return ((::KLBKDEMNPGA*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBKCAJNGAOA_OLCNOHFOOAE_OFFSET))(this);
	}

	::System::Boolean IHLJPPDNOFH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBKCAJNGAOA_IHLJPPDNOFH_OFFSET))(this);
	}

	::System::Boolean CIMKEOGFBFK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBKCAJNGAOA_CIMKEOGFBFK_OFFSET))(this);
	}

	::System::String* AHFEFGHNAOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBKCAJNGAOA_AHFEFGHNAOD_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MPCCLLDOPFE*>* EALNBPAIIKO()
	{
		return ((::System::Collections::Generic::List_1<::MPCCLLDOPFE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBKCAJNGAOA_EALNBPAIIKO_OFFSET))(this);
	}

	::System::Boolean CCCNEAFPMAM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBKCAJNGAOA_CCCNEAFPMAM_OFFSET))(this);
	}
};
