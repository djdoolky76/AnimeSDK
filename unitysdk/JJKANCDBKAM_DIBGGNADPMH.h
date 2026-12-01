#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JJKANCDBKAM_DIBGGNADPMH_PLLLMOANPOG.h"
#include "unitysdk/System/Object.h"

class AOMANJANOBH;
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JJKANCDBKAM_DIBGGNADPMH_GKGJPOPJPIH_OFFSET UNITYSDK_OFFSET(0x1628E070)
#define JJKANCDBKAM_DIBGGNADPMH_JELOLJGJFKI_OFFSET UNITYSDK_OFFSET(0x1628F4E0)
#define JJKANCDBKAM_DIBGGNADPMH_MMEMPFGIBAF_OFFSET UNITYSDK_OFFSET(0x1628EDC0)
#define JJKANCDBKAM_DIBGGNADPMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1628DFA0)

inline static constexpr unsigned int JJKANCDBKAM_DIBGGNADPMH_TypeDefinitionIndex = 77749;

class JJKANCDBKAM_DIBGGNADPMH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::AOMANJANOBH*>* FKNEDOMJDHI; // 0x10
	::JJKANCDBKAM_DIBGGNADPMH_PLLLMOANPOG IIECHHHDNJP; // 0x18
	::System::Boolean KNELNLPJPNC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKANCDBKAM_DIBGGNADPMH__CTOR_OFFSET))(this);
	}

	::System::Void GKGJPOPJPIH(::System::Collections::Generic::IList_1<::AOMANJANOBH*>* HFDGELDFBLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::AOMANJANOBH*>*))((::PBYTE)hIl2Cpp + JJKANCDBKAM_DIBGGNADPMH_GKGJPOPJPIH_OFFSET))(this, HFDGELDFBLF);
	}

	::System::Void MMEMPFGIBAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKANCDBKAM_DIBGGNADPMH_MMEMPFGIBAF_OFFSET))(this);
	}

	::System::Boolean JELOLJGJFKI(::System::Boolean HHIIHJIIINB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JJKANCDBKAM_DIBGGNADPMH_JELOLJGJFKI_OFFSET))(this, HHIIHJIIINB);
	}
};
