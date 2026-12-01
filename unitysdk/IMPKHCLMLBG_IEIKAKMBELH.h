#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define IMPKHCLMLBG_IEIKAKMBELH__CTOR_OFFSET UNITYSDK_OFFSET(0x165A40B0)

inline static constexpr unsigned int IMPKHCLMLBG_IEIKAKMBELH_TypeDefinitionIndex = 83454;

class IMPKHCLMLBG_IEIKAKMBELH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* KNCLJABPBIH; // 0x10
	::UnityEngine::Vector3 FHCHLPMLBHB; // 0x18
	::System::Single AEJBCMHPPNE; // 0x24
	::System::Single FKHODMCHKHP; // 0x28
	::UnityEngine::Vector3 CIOIFPEDPAJ; // 0x2C
	::System::Boolean PNNGMLNMLIH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMPKHCLMLBG_IEIKAKMBELH__CTOR_OFFSET))(this);
	}
};
