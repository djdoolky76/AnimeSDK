#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPGANCIFFCG.h"
#include "unitysdk/APKJCDGPIBN.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ICPKFAAICBH_AMNPCDKHOGC_OFFSET UNITYSDK_OFFSET(0x1FC0E930)
#define ICPKFAAICBH_HPONKDHECEB_OFFSET UNITYSDK_OFFSET(0x1FC0E890)
#define ICPKFAAICBH_IAEGHEBFIKN_OFFSET UNITYSDK_OFFSET(0x1FC0E840)
#define ICPKFAAICBH_IDPFJMDDINF_OFFSET UNITYSDK_OFFSET(0x1FC0E7F0)
#define ICPKFAAICBH_JDPHKOJGOLM_OFFSET UNITYSDK_OFFSET(0x1FC0E7A0)
#define ICPKFAAICBH_JPDGKNMIMAI_OFFSET UNITYSDK_OFFSET(0x1FC0E8E0)
#define ICPKFAAICBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC0E790)

inline static constexpr unsigned int ICPKFAAICBH_TypeDefinitionIndex = 98426;

class ICPKFAAICBH : public ::GPGANCIFFCG
{
public:
	::System::Void _ctor(::APKJCDGPIBN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::APKJCDGPIBN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ICPKFAAICBH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* JDPHKOJGOLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPKFAAICBH_JDPHKOJGOLM_OFFSET))(this);
	}

	::System::Int32 IDPFJMDDINF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPKFAAICBH_IDPFJMDDINF_OFFSET))(this);
	}

	::System::String* IAEGHEBFIKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPKFAAICBH_IAEGHEBFIKN_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HPONKDHECEB()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPKFAAICBH_HPONKDHECEB_OFFSET))(this);
	}

	::System::String* JPDGKNMIMAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPKFAAICBH_JPDGKNMIMAI_OFFSET))(this);
	}

	::System::Int32 AMNPCDKHOGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPKFAAICBH_AMNPCDKHOGC_OFFSET))(this);
	}
};
