#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define BFNAJKJCFFJ_BHBPAGGFLFB_FMIEMODPLPJ_OFFSET UNITYSDK_OFFSET(0x13ABB850)
#define BFNAJKJCFFJ_BHBPAGGFLFB__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABB840)

inline static constexpr unsigned int BFNAJKJCFFJ_BHBPAGGFLFB_TypeDefinitionIndex = 75223;

class BFNAJKJCFFJ_BHBPAGGFLFB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* KAACIGNLIMF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_BHBPAGGFLFB__CTOR_OFFSET))(this);
	}

	::System::Boolean FMIEMODPLPJ(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_BHBPAGGFLFB_FMIEMODPLPJ_OFFSET))(this, CLNKAKKJGIA);
	}
};
