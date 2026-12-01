#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHBGNFKKNFD.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CDCHGLAHCLB_AAAAEHOPJIG_OFFSET UNITYSDK_OFFSET(0x15E4A8C0)
#define CDCHGLAHCLB_EGHDAPKAMCK_OFFSET UNITYSDK_OFFSET(0x15E4A950)
#define CDCHGLAHCLB_GOFPEEGHAMI_OFFSET UNITYSDK_OFFSET(0x15E4AB00)
#define CDCHGLAHCLB_HIMPLEHMFIK_OFFSET UNITYSDK_OFFSET(0x15E4A850)
#define CDCHGLAHCLB__CTOR_OFFSET UNITYSDK_OFFSET(0x15E4A7B0)

inline static constexpr unsigned int CDCHGLAHCLB_TypeDefinitionIndex = 81980;

class CDCHGLAHCLB : public ::System::Object
{
public:
	// static const ::System::String* IAOJDCOGFFC; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* NLOOPABHPOJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCHGLAHCLB__CTOR_OFFSET))(this);
	}

	::DHBGNFKKNFD HIMPLEHMFIK()
	{
		return ((::DHBGNFKKNFD(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCHGLAHCLB_HIMPLEHMFIK_OFFSET))(this);
	}

	::System::Void AAAAEHOPJIG(::DHBGNFKKNFD& EDLHIBBHHIK, ::System::String*& ILGCCLCKLBP, ::System::String*& LPMBONBDMBB)
	{
		return ((::System::Void(*)(::PVOID, ::DHBGNFKKNFD&, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + CDCHGLAHCLB_AAAAEHOPJIG_OFFSET))(this, EDLHIBBHHIK, ILGCCLCKLBP, LPMBONBDMBB);
	}

	::System::Boolean EGHDAPKAMCK(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CDCHGLAHCLB_EGHDAPKAMCK_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Boolean GOFPEEGHAMI(::System::Int32 IBCFHHIGMCB, ::DHBGNFKKNFD EDLHIBBHHIK, ::System::String* GDNBCIDDGGF, ::System::String* ILGCCLCKLBP, ::System::String* LPMBONBDMBB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DHBGNFKKNFD, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CDCHGLAHCLB_GOFPEEGHAMI_OFFSET))(this, IBCFHHIGMCB, EDLHIBBHHIK, GDNBCIDDGGF, ILGCCLCKLBP, LPMBONBDMBB);
	}
};
