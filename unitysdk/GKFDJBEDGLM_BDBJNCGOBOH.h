#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define GKFDJBEDGLM_BDBJNCGOBOH_KBCFLKMIFCB_OFFSET UNITYSDK_OFFSET(0x13B9AD90)
#define GKFDJBEDGLM_BDBJNCGOBOH_OIJGAEBCCNI_OFFSET UNITYSDK_OFFSET(0x13B9ADD0)
#define GKFDJBEDGLM_BDBJNCGOBOH__CTOR_OFFSET UNITYSDK_OFFSET(0x13B9AD80)

inline static constexpr unsigned int GKFDJBEDGLM_BDBJNCGOBOH_TypeDefinitionIndex = 85224;

class GKFDJBEDGLM_BDBJNCGOBOH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* FFFKLGAPGJN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFDJBEDGLM_BDBJNCGOBOH__CTOR_OFFSET))(this);
	}

	::System::Boolean KBCFLKMIFCB(::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKFDJBEDGLM_BDBJNCGOBOH_KBCFLKMIFCB_OFFSET))(this, FNAFPLLBPPB);
	}

	::System::Boolean OIJGAEBCCNI(::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKFDJBEDGLM_BDBJNCGOBOH_OIJGAEBCCNI_OFFSET))(this, FNAFPLLBPPB);
	}
};
