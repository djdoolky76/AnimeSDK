#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/System/Object.h"

class MEIHIFJFDFB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MEIHIFJFDFB_CBIKJEIIABP_ODOABJLACKF_OFFSET UNITYSDK_OFFSET(0x13DC61E0)
#define MEIHIFJFDFB_CBIKJEIIABP__CTOR_OFFSET UNITYSDK_OFFSET(0x13DC61D0)

inline static constexpr unsigned int MEIHIFJFDFB_CBIKJEIIABP_TypeDefinitionIndex = 90088;

class MEIHIFJFDFB_CBIKJEIIABP : public ::System::Object
{
public:
	::EFMNFHEMMBN FFENCFHDNLJ; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* ELEMPKCABCN; // 0x38
	::MEIHIFJFDFB* FNBOEMNMCMG; // 0x40
	::System::Int32 LLHOAHEAFCB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIHIFJFDFB_CBIKJEIIABP__CTOR_OFFSET))(this);
	}

	::System::Void ODOABJLACKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIHIFJFDFB_CBIKJEIIABP_ODOABJLACKF_OFFSET))(this);
	}
};
