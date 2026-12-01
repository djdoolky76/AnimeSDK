#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILDBHAJGHGN.h"
#include "unitysdk/System/Object.h"

#define HNLPMOGFILH__CTOR_OFFSET UNITYSDK_OFFSET(0x18DD4580)

inline static constexpr unsigned int HNLPMOGFILH_TypeDefinitionIndex = 85590;

class HNLPMOGFILH : public ::System::Object
{
public:
	::ILDBHAJGHGN CAOLDCBGIOM; // 0x10
	::System::Int32 KLLELKENKDL; // 0x14
	::System::Boolean EGHGPHLBPDA; // 0x18
	::System::Boolean MJMHNPPOFJF; // 0x19
	::System::Boolean IGAGDLJDHFD; // 0x1A
	::System::Byte _padding0[0x1];
	::System::UInt32 IPJDCPIGMJG; // 0x1C

	::System::Void _ctor(::System::UInt32 AHEDHBGOHIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HNLPMOGFILH__CTOR_OFFSET))(this, AHEDHBGOHIG);
	}
};
