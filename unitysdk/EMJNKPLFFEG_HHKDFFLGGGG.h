#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HDMKDKANLIB;

#define EMJNKPLFFEG_HHKDFFLGGGG_COMPARE_OFFSET UNITYSDK_OFFSET(0x17126450)
#define EMJNKPLFFEG_HHKDFFLGGGG__CTOR_OFFSET UNITYSDK_OFFSET(0x17123800)

inline static constexpr unsigned int EMJNKPLFFEG_HHKDFFLGGGG_TypeDefinitionIndex = 48850;

class EMJNKPLFFEG_HHKDFFLGGGG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_HHKDFFLGGGG__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::HDMKDKANLIB* CLNKAKKJGIA, ::HDMKDKANLIB* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::HDMKDKANLIB*, ::HDMKDKANLIB*))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_HHKDFFLGGGG_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
