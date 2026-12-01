#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define PHDNGJNEBPB_BLANAJOCLIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0B5E50)

inline static constexpr unsigned int PHDNGJNEBPB_BLANAJOCLIL_TypeDefinitionIndex = 69008;

class PHDNGJNEBPB_BLANAJOCLIL : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Single MCNEKGJFPEL; // 0x18
	::System::Int32 IOOINAFEACL; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_BLANAJOCLIL__CTOR_OFFSET))(this);
	}
};
