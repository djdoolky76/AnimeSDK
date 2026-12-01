#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CICJLNOAOAB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KKCFPJKOIJK_ABNEDMMBDKB_OFFSET UNITYSDK_OFFSET(0x17F3ED50)
#define KKCFPJKOIJK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17F3EEA0)
#define KKCFPJKOIJK__CTOR_OFFSET UNITYSDK_OFFSET(0x17F3EC40)

inline static constexpr unsigned int KKCFPJKOIJK_TypeDefinitionIndex = 41648;

class KKCFPJKOIJK : public ::System::Object
{
public:
	// static const ::System::Int32 JIGEIJMJAFC = 0x3; // 0x0
	::System::Collections::Generic::List_1<::System::Int32>* AOFFHHJFABB; // 0x10
	::System::Collections::Generic::List_1<::CICJLNOAOAB*>* BCEFPOMDOLD; // 0x18
	::System::Collections::Generic::List_1<::CICJLNOAOAB*>* CDOCGDJACBB; // 0x20
	::UnityEngine::Vector3 LDCPHCDIDPM; // 0x28
	::System::Boolean EPCMBNOPCIE; // 0x34
	::System::Boolean BLKCDPAFLMM; // 0x35
	::System::Byte _padding0[0x2];
	::System::Int32 PBMMONOEOOA; // 0x38
	::System::Single FPGCLMADDLM; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCFPJKOIJK__CTOR_OFFSET))(this);
	}

	::System::Void ABNEDMMBDKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCFPJKOIJK_ABNEDMMBDKB_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCFPJKOIJK_MJPNJNDNLIE_OFFSET))(this);
	}
};
