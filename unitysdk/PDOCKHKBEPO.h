#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGPPLCLGJH.h"
#include "unitysdk/DBOPFEABCMN.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class EKJAICGEGDK;
class JOMJDDEKODL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PDOCKHKBEPO__CTOR_OFFSET UNITYSDK_OFFSET(0x13108820)

inline static constexpr unsigned int PDOCKHKBEPO_TypeDefinitionIndex = 67807;

class PDOCKHKBEPO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::JOMJDDEKODL*>* LDJJFEAMDGJ; // 0x10
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::UInt32>>* KLLLNFEGLMP; // 0x18
	::EKJAICGEGDK* AHOIPCKOFNK; // 0x20
	::BLGPPLCLGJH HOFLPLMDAIJ; // 0x28
	::System::UInt32 IDGCBGNMPHH; // 0x2C
	::System::UInt32 JGKGEABPLOJ; // 0x30
	::DBOPFEABCMN PKDGIMKDOHF; // 0x34
	::System::Boolean IHAINNLAGKD; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDOCKHKBEPO__CTOR_OFFSET))(this);
	}
};
