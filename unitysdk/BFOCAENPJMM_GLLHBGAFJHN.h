#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define BFOCAENPJMM_GLLHBGAFJHN_GPEIGNMIPIA_OFFSET UNITYSDK_OFFSET(0x13ABB9C0)
#define BFOCAENPJMM_GLLHBGAFJHN__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABB9B0)

inline static constexpr unsigned int BFOCAENPJMM_GLLHBGAFJHN_TypeDefinitionIndex = 91569;

class BFOCAENPJMM_GLLHBGAFJHN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* LOPNPHMKEGO; // 0x10
	::System::Boolean AIGDMEKHOKF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_GLLHBGAFJHN__CTOR_OFFSET))(this);
	}

	::System::Void GPEIGNMIPIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_GLLHBGAFJHN_GPEIGNMIPIA_OFFSET))(this);
	}
};
