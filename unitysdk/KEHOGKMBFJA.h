#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JEMNLJGAOAC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KEHOGKMBFJA_ABNEDMMBDKB_OFFSET UNITYSDK_OFFSET(0x1C4055D0)
#define KEHOGKMBFJA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1C405720)
#define KEHOGKMBFJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4054F0)

inline static constexpr unsigned int KEHOGKMBFJA_TypeDefinitionIndex = 66881;

class KEHOGKMBFJA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* BKMEHIBGOKL; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* CDOCGDJACBB; // 0x18
	::System::Collections::Generic::List_1<::JEMNLJGAOAC*>* FMONAALIAKH; // 0x20
	::System::Boolean DLNNCOHHKJH; // 0x28
	::System::Boolean EJKMHEGIFII; // 0x29
	::System::Byte _padding0[0x2];
	::System::Single MDMAMGPDBPI; // 0x2C
	::System::Int32 BPFNPCALJJP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHOGKMBFJA__CTOR_OFFSET))(this);
	}

	::System::Void ABNEDMMBDKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHOGKMBFJA_ABNEDMMBDKB_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHOGKMBFJA_MJPNJNDNLIE_OFFSET))(this);
	}
};
