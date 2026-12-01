#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKAODOONMCI;
class MDMFAABFJDO;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLGFGLFGNBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1395C800)

inline static constexpr unsigned int CLGFGLFGNBE_TypeDefinitionIndex = 51105;

class CLGFGLFGNBE : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* ACMAOJEEIMA; // 0x10
	::System::Action_1<::MDMFAABFJDO*>* OHEDKJCNAMO; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*>* JBJMGNHJMCB; // 0x20
	::System::Action_1<::DKAODOONMCI*>* NENPPMHLCNJ; // 0x28
	::System::Int32 LECONMJBFCC; // 0x30
	::System::Int32 NINFLICCGBB; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGFGLFGNBE__CTOR_OFFSET))(this);
	}
};
