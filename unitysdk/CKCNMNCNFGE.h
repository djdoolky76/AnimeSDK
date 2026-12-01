#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEBOKMENDPF.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CKCNMNCNFGE_ABLMCMBGAHM_OFFSET UNITYSDK_OFFSET(0x1323AF90)
#define CKCNMNCNFGE_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x1323B280)
#define CKCNMNCNFGE_DCPCHBCBPLO_OFFSET UNITYSDK_OFFSET(0x1323AFA0)
#define CKCNMNCNFGE_GDNNCKLGGBL_OFFSET UNITYSDK_OFFSET(0x1323B270)
#define CKCNMNCNFGE_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x1323AF40)
#define CKCNMNCNFGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1323B210)

inline static constexpr unsigned int CKCNMNCNFGE_TypeDefinitionIndex = 91645;

class CKCNMNCNFGE : public ::HEBOKMENDPF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCNMNCNFGE__CTOR_OFFSET))(this);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCNMNCNFGE_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Boolean ABLMCMBGAHM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCNMNCNFGE_ABLMCMBGAHM_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* DCPCHBCBPLO()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCNMNCNFGE_DCPCHBCBPLO_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* GDNNCKLGGBL()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCNMNCNFGE_GDNNCKLGGBL_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCNMNCNFGE_ALPIPAKILLK_OFFSET))(this);
	}
};
