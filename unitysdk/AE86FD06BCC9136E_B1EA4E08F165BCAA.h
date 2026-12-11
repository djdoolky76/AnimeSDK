#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define AE86FD06BCC9136E_B1EA4E08F165BCAA_B0D2F981CB130D57_OFFSET UNITYSDK_OFFSET(0xB246880)
#define AE86FD06BCC9136E_B1EA4E08F165BCAA_F52A48ED5640A907_OFFSET UNITYSDK_OFFSET(0xB246850)
#define AE86FD06BCC9136E_B1EA4E08F165BCAA__CTOR_OFFSET UNITYSDK_OFFSET(0xB245460)

inline static constexpr unsigned int AE86FD06BCC9136E_B1EA4E08F165BCAA_TypeDefinitionIndex = 6782;

class AE86FD06BCC9136E_B1EA4E08F165BCAA : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* A52776E296E2EB85; // 0x10
	::System::Func_1<::System::Single>* FAA4D7F036076A6B; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_B1EA4E08F165BCAA__CTOR_OFFSET))(this);
	}

	::System::Single F52A48ED5640A907()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_B1EA4E08F165BCAA_F52A48ED5640A907_OFFSET))(this);
	}

	::System::Void B0D2F981CB130D57(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_B1EA4E08F165BCAA_B0D2F981CB130D57_OFFSET))(this, E195662459BB85EA);
	}
};
