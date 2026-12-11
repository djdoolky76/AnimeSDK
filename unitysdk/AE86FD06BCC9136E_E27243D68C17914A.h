#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define AE86FD06BCC9136E_E27243D68C17914A_B0D2F981CB130D57_OFFSET UNITYSDK_OFFSET(0xB2468E0)
#define AE86FD06BCC9136E_E27243D68C17914A_F52A48ED5640A907_OFFSET UNITYSDK_OFFSET(0xB2468B0)
#define AE86FD06BCC9136E_E27243D68C17914A__CTOR_OFFSET UNITYSDK_OFFSET(0xB244240)

inline static constexpr unsigned int AE86FD06BCC9136E_E27243D68C17914A_TypeDefinitionIndex = 6783;

class AE86FD06BCC9136E_E27243D68C17914A : public ::System::Object
{
public:
	::System::Action_1<::System::Double>* A52776E296E2EB85; // 0x10
	::System::Func_1<::System::Double>* FAA4D7F036076A6B; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_E27243D68C17914A__CTOR_OFFSET))(this);
	}

	::System::Double F52A48ED5640A907()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_E27243D68C17914A_F52A48ED5640A907_OFFSET))(this);
	}

	::System::Void B0D2F981CB130D57(::System::Double E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_E27243D68C17914A_B0D2F981CB130D57_OFFSET))(this, E195662459BB85EA);
	}
};
