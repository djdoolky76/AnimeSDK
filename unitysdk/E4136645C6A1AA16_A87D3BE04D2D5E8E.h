#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Download { class ResPackageEntry; }

#define E4136645C6A1AA16_A87D3BE04D2D5E8E_F078C29AF5E77BA4_OFFSET UNITYSDK_OFFSET(0x9CC2330)
#define E4136645C6A1AA16_A87D3BE04D2D5E8E__CTOR_OFFSET UNITYSDK_OFFSET(0x9CC16A0)

inline static constexpr unsigned int E4136645C6A1AA16_A87D3BE04D2D5E8E_TypeDefinitionIndex = 22755;

class E4136645C6A1AA16_A87D3BE04D2D5E8E : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* B7838A5AB1BEE1FD; // 0x10
	::System::Int32 F91819856C862CCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4136645C6A1AA16_A87D3BE04D2D5E8E__CTOR_OFFSET))(this);
	}

	::System::Boolean F078C29AF5E77BA4(::miHoYo::HYG::Download::ResPackageEntry* A01AB0D7C9C0C53B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Download::ResPackageEntry*))((::PBYTE)hIl2Cpp + E4136645C6A1AA16_A87D3BE04D2D5E8E_F078C29AF5E77BA4_OFFSET))(this, A01AB0D7C9C0C53B);
	}
};
