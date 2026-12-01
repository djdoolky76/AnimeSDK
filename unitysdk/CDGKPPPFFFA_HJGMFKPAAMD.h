#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class NBMFDPEJCCL;
namespace System { template <typename T1, typename T2> class Func_2; }

#define CDGKPPPFFFA_HJGMFKPAAMD_GEFCPNEAOBG_OFFSET UNITYSDK_OFFSET(0x1679E310)
#define CDGKPPPFFFA_HJGMFKPAAMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1679E300)

inline static constexpr unsigned int CDGKPPPFFFA_HJGMFKPAAMD_TypeDefinitionIndex = 49020;

class CDGKPPPFFFA_HJGMFKPAAMD : public ::System::Object
{
public:
	::System::Func_2<::NBMFDPEJCCL*, ::System::Boolean>* NOIIAPNGPJO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_HJGMFKPAAMD__CTOR_OFFSET))(this);
	}

	::System::Nullable_1<::System::Boolean> GEFCPNEAOBG(::System::Object* LIAKPCCGNHN)
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_HJGMFKPAAMD_GEFCPNEAOBG_OFFSET))(this, LIAKPCCGNHN);
	}
};
