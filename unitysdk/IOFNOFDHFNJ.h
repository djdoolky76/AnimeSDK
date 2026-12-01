#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IOFNOFDHFNJ_POLISH_OFFSET UNITYSDK_OFFSET(0x1783C980)
#define IOFNOFDHFNJ_RECYCLE_OFFSET UNITYSDK_OFFSET(0x1783CB10)
#define IOFNOFDHFNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1783C810)

inline static constexpr unsigned int IOFNOFDHFNJ_TypeDefinitionIndex = 40506;

class IOFNOFDHFNJ : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* ANHEFCCDBHP; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* NAEOBGEIFPL; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* NEJPNPEJNKO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFNOFDHFNJ__CTOR_OFFSET))(this);
	}

	::System::Void Polish()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFNOFDHFNJ_POLISH_OFFSET))(this);
	}

	::System::Void Recycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFNOFDHFNJ_RECYCLE_OFFSET))(this);
	}
};
