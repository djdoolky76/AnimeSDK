#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B367B31CB29D8460.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F76FC2B416065FB2_BC7234257E96B89F__CTOR_OFFSET UNITYSDK_OFFSET(0xAB20D00)

inline static constexpr unsigned int F76FC2B416065FB2_BC7234257E96B89F_TypeDefinitionIndex = 4141;

class F76FC2B416065FB2_BC7234257E96B89F : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt64>* F865C2B6E32EDCAF; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt64>* E78877D69EA13454; // 0x18
	::System::Collections::Generic::HashSet_1<::System::UInt64>* BD56C8DF6FED5FB4; // 0x20
	::System::Collections::Generic::List_1<::B367B31CB29D8460>* EF5EAB05EB8C6DFF; // 0x28

	::System::Void _ctor(::System::Int32 A0045F647370C560)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F76FC2B416065FB2_BC7234257E96B89F__CTOR_OFFSET))(this, A0045F647370C560);
	}
};
