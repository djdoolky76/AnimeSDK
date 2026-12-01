#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JMOBEEGOAEP;
namespace System { class Action; }

#define OFHCIOOHLPK_HNBHOLMHPEG_GLIGAECHFPI_OFFSET UNITYSDK_OFFSET(0x17A0FF30)
#define OFHCIOOHLPK_HNBHOLMHPEG_OMLHCFDNNEL_OFFSET UNITYSDK_OFFSET(0x17A0FA80)
#define OFHCIOOHLPK_HNBHOLMHPEG__CTOR_OFFSET UNITYSDK_OFFSET(0x17A0FA70)

inline static constexpr unsigned int OFHCIOOHLPK_HNBHOLMHPEG_TypeDefinitionIndex = 41890;

class OFHCIOOHLPK_HNBHOLMHPEG : public ::System::Object
{
public:
	::JMOBEEGOAEP* MEGEIKDIMFA; // 0x10
	::System::Action* IBMFCDDPEBO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFHCIOOHLPK_HNBHOLMHPEG__CTOR_OFFSET))(this);
	}

	::System::Void OMLHCFDNNEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFHCIOOHLPK_HNBHOLMHPEG_OMLHCFDNNEL_OFFSET))(this);
	}

	::System::Void GLIGAECHFPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFHCIOOHLPK_HNBHOLMHPEG_GLIGAECHFPI_OFFSET))(this);
	}
};
