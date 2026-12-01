#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define POLNPGDIIPN_HJBMMGCJKOG_CKDAHFLNPEF_OFFSET UNITYSDK_OFFSET(0x1CA9A730)
#define POLNPGDIIPN_HJBMMGCJKOG_EGBFAMLJGKJ_OFFSET UNITYSDK_OFFSET(0x1CA9A750)
#define POLNPGDIIPN_HJBMMGCJKOG_INDFGJOPMBA_OFFSET UNITYSDK_OFFSET(0x1CA9A770)
#define POLNPGDIIPN_HJBMMGCJKOG_KDEIGHOONJG_OFFSET UNITYSDK_OFFSET(0x1CA9A7B0)
#define POLNPGDIIPN_HJBMMGCJKOG_LFDPCPKKMPF_OFFSET UNITYSDK_OFFSET(0x1CA9A790)
#define POLNPGDIIPN_HJBMMGCJKOG_MNFDDDFMCID_OFFSET UNITYSDK_OFFSET(0x1CA9A7D0)
#define POLNPGDIIPN_HJBMMGCJKOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA9A720)

inline static constexpr unsigned int POLNPGDIIPN_HJBMMGCJKOG_TypeDefinitionIndex = 86614;

class POLNPGDIIPN_HJBMMGCJKOG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* NCMEBHECADL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_HJBMMGCJKOG__CTOR_OFFSET))(this);
	}

	::System::Boolean CKDAHFLNPEF(::System::UInt32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + POLNPGDIIPN_HJBMMGCJKOG_CKDAHFLNPEF_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Boolean EGBFAMLJGKJ(::System::UInt32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + POLNPGDIIPN_HJBMMGCJKOG_EGBFAMLJGKJ_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Boolean INDFGJOPMBA(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + POLNPGDIIPN_HJBMMGCJKOG_INDFGJOPMBA_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Boolean LFDPCPKKMPF(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + POLNPGDIIPN_HJBMMGCJKOG_LFDPCPKKMPF_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Boolean KDEIGHOONJG(::System::UInt32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + POLNPGDIIPN_HJBMMGCJKOG_KDEIGHOONJG_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Boolean MNFDDDFMCID(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + POLNPGDIIPN_HJBMMGCJKOG_MNFDDDFMCID_OFFSET))(this, CLNKAKKJGIA);
	}
};
