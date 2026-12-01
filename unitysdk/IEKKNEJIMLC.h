#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APAPGACDLKH.h"
#include "unitysdk/System/Object.h"

class MIBDENNKLBH;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IEKKNEJIMLC_EDNCBHGHCNM_OFFSET UNITYSDK_OFFSET(0x18A2D190)
#define IEKKNEJIMLC__CTOR_OFFSET UNITYSDK_OFFSET(0x18A2D180)

inline static constexpr unsigned int IEKKNEJIMLC_TypeDefinitionIndex = 42296;

class IEKKNEJIMLC : public ::System::Object
{
public:
	::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* JFBBHCNMCHB; // 0x10
	::System::Int64 GHHEFBDBOFC; // 0x18
	::System::Int32 NMNLEPBPIBB; // 0x20
	::System::Int32 KLCOELPALGP; // 0x24
	::System::Int64 EEBHONDEDBC; // 0x28
	::APAPGACDLKH NOEDKICCHOA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEKKNEJIMLC__CTOR_OFFSET))(this);
	}

	static ::IEKKNEJIMLC* EDNCBHGHCNM(::MIBDENNKLBH* FFHIHFJHOKM)
	{
		return ((::IEKKNEJIMLC*(*)(::MIBDENNKLBH*))((::PBYTE)hIl2Cpp + IEKKNEJIMLC_EDNCBHGHCNM_OFFSET))(FFHIHFJHOKM);
	}
};
