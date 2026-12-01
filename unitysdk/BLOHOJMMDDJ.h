#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJBCBMKBCGM.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define BLOHOJMMDDJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7DAC90)

inline static constexpr unsigned int BLOHOJMMDDJ_TypeDefinitionIndex = 79180;

struct alignas(8) BLOHOJMMDDJ
{
	::UnityEngine::Vector3 HGPMHHLBDIO; // 0x10
	::System::Single LFMFLHEHCLB; // 0x1C
	::System::Single DDDDJDCHJLI; // 0x20
	::System::Single DENBNGACMBA; // 0x24
	::System::Single JIFKLPMPILA; // 0x28
	::System::Boolean JODGGDEGKLA; // 0x2C
	::System::Byte _padding0[0x3];
	::System::Single PIEFBHCNLDG; // 0x30
	::System::Boolean HAJMLPOKLPF; // 0x34
	::System::Byte _padding1[0x3];
	::Unity::Collections::NativeList_1<::KJBCBMKBCGM> JHOKKGDHDGG; // 0x38

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BLOHOJMMDDJ_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
