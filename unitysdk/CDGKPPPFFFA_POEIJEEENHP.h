#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class NBMFDPEJCCL;
namespace System { template <typename T1, typename T2> class Func_2; }

#define CDGKPPPFFFA_POEIJEEENHP_CGHAMIKDOOB_OFFSET UNITYSDK_OFFSET(0x1679E450)
#define CDGKPPPFFFA_POEIJEEENHP__CTOR_OFFSET UNITYSDK_OFFSET(0x1679E440)

inline static constexpr unsigned int CDGKPPPFFFA_POEIJEEENHP_TypeDefinitionIndex = 49019;

class CDGKPPPFFFA_POEIJEEENHP : public ::System::Object
{
public:
	::System::Func_2<::NBMFDPEJCCL*, ::System::Boolean>* NOIIAPNGPJO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_POEIJEEENHP__CTOR_OFFSET))(this);
	}

	::System::Nullable_1<::System::Boolean> CGHAMIKDOOB(::System::Object* LIAKPCCGNHN)
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_POEIJEEENHP_CGHAMIKDOOB_OFFSET))(this, LIAKPCCGNHN);
	}
};
