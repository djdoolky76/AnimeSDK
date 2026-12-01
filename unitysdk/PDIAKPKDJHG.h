#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HDCEMFELBLF;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PDIAKPKDJHG_ABNEDMMBDKB_OFFSET UNITYSDK_OFFSET(0x1C189A00)
#define PDIAKPKDJHG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1C189B90)
#define PDIAKPKDJHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C189950)

inline static constexpr unsigned int PDIAKPKDJHG_TypeDefinitionIndex = 89599;

class PDIAKPKDJHG : public ::System::Object
{
public:
	// static const ::System::Int32 JIGEIJMJAFC = 0x3; // 0x0
	::System::Collections::Generic::List_1<::HDCEMFELBLF*>* CDOCGDJACBB; // 0x10
	::System::Collections::Generic::List_1<::HDCEMFELBLF*>* EEALDKPOJLH; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* CNNMFHNHMAD; // 0x20
	::System::Boolean FEJDGPIAIPA; // 0x28
	::System::Boolean OLGDDENMEMB; // 0x29
	::System::Byte _padding0[0x2];
	::System::Int32 EGHEDLCOAKO; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIAKPKDJHG__CTOR_OFFSET))(this);
	}

	::System::Void ABNEDMMBDKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIAKPKDJHG_ABNEDMMBDKB_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIAKPKDJHG_MJPNJNDNLIE_OFFSET))(this);
	}
};
