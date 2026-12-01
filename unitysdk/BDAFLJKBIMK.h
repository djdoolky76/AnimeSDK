#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BDAFLJKBIMK_LOFGBEDFMOD_OFFSET UNITYSDK_OFFSET(0x14C68BD0)
#define BDAFLJKBIMK__CTOR_OFFSET UNITYSDK_OFFSET(0x14C68B40)

inline static constexpr unsigned int BDAFLJKBIMK_TypeDefinitionIndex = 75693;

class BDAFLJKBIMK : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* HFBOCNMAIJH; // 0x10
	::System::Collections::Generic::HashSet_1<::System::Int32>* KOLJDDIAGEI; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Int32>* ACJLLMLDANC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAFLJKBIMK__CTOR_OFFSET))(this);
	}

	::System::Boolean LOFGBEDFMOD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAFLJKBIMK_LOFGBEDFMOD_OFFSET))(this);
	}
};
