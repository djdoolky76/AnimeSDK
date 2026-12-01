#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFFOAFNIALA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

class FCJLCKKCMIP_JCJJINHCHPN;
template <typename T> class PALBHFKANAL_1;

#define AJMEFGPGCLJ_EAKKNCIIHHF_OFFSET UNITYSDK_OFFSET(0x16511D20)
#define AJMEFGPGCLJ_LHFPDGJCPPM_OFFSET UNITYSDK_OFFSET(0x16511C90)

inline static constexpr unsigned int AJMEFGPGCLJ_TypeDefinitionIndex = 66598;

class AJMEFGPGCLJ : public ::System::Object
{
public:
	static ::System::Boolean LHFPDGJCPPM(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI, ::IFFOAFNIALA CDBBHCDIIOA)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Int32, ::IFFOAFNIALA))((::PBYTE)hIl2Cpp + AJMEFGPGCLJ_LHFPDGJCPPM_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, CDBBHCDIIOA);
	}

	static ::FCJLCKKCMIP_JCJJINHCHPN* EAKKNCIIHHF(::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OCOMDBLOJBC, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::FCJLCKKCMIP_JCJJINHCHPN*(*)(::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AJMEFGPGCLJ_EAKKNCIIHHF_OFFSET))(OCOMDBLOJBC, AADBGMDGJPB);
	}
};
