#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLPJKBGPCID.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NPNEGEIHEFA__CTOR_OFFSET UNITYSDK_OFFSET(0x120C66A0)

inline static constexpr unsigned int NPNEGEIHEFA_TypeDefinitionIndex = 87351;

class NPNEGEIHEFA : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* IMJFOBHAKNC; // 0x10
	::System::Int32 ONMFNOKEPCO; // 0x18
	::System::Single CBCFEHECFGH; // 0x1C
	::System::Boolean GDKHNHEBBAP; // 0x20
	::System::Byte _padding0[0x3];
	::HLPJKBGPCID CHIEHFPAFEM; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPNEGEIHEFA__CTOR_OFFSET))(this);
	}
};
