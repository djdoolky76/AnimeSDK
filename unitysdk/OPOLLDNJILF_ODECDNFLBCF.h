#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class CMCHGKJMHBP;

#define OPOLLDNJILF_ODECDNFLBCF_JMJCDMDLCNI_OFFSET UNITYSDK_OFFSET(0x14D59DA0)
#define OPOLLDNJILF_ODECDNFLBCF__CTOR_OFFSET UNITYSDK_OFFSET(0x14D59D90)

inline static constexpr unsigned int OPOLLDNJILF_ODECDNFLBCF_TypeDefinitionIndex = 40738;

class OPOLLDNJILF_ODECDNFLBCF : public ::System::Object
{
public:
	::CMCHGKJMHBP* CDBPGMMLGIP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOLLDNJILF_ODECDNFLBCF__CTOR_OFFSET))(this);
	}

	::System::Int32 JMJCDMDLCNI(::System::ValueTuple_2<::CMCHGKJMHBP*, ::System::Int32> CLNKAKKJGIA, ::System::ValueTuple_2<::CMCHGKJMHBP*, ::System::Int32> NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::CMCHGKJMHBP*, ::System::Int32>, ::System::ValueTuple_2<::CMCHGKJMHBP*, ::System::Int32>))((::PBYTE)hIl2Cpp + OPOLLDNJILF_ODECDNFLBCF_JMJCDMDLCNI_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
