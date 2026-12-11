#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class MemoryCell; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define A885C9548EBA2C3F_EA454A414470F63A__CTOR_OFFSET UNITYSDK_OFFSET(0x9E911B0)

inline static constexpr unsigned int A885C9548EBA2C3F_EA454A414470F63A_TypeDefinitionIndex = 23222;

class A885C9548EBA2C3F_EA454A414470F63A : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::MemoryCell*>* F94491EE7FF99F88; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::Proto::MemoryCell*>* FEC9F5B3CD3D944D; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::Proto::MemoryCell*>* B6AF09A65A2C7D52; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A885C9548EBA2C3F_EA454A414470F63A__CTOR_OFFSET))(this);
	}
};
