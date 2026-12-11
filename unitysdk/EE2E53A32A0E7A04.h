#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"

class BBF2011B6F3F80AB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Runtime::CompilerServices { template <typename T> class StrongBox_1; }

#define EE2E53A32A0E7A04_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x14558E80)
#define EE2E53A32A0E7A04_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x14558E40)
#define EE2E53A32A0E7A04_FC2951E6A8FCCF08_OFFSET UNITYSDK_OFFSET(0x14558E70)
#define EE2E53A32A0E7A04__CTOR_OFFSET UNITYSDK_OFFSET(0x14558F70)

inline static constexpr unsigned int EE2E53A32A0E7A04_TypeDefinitionIndex = 54670;

class EE2E53A32A0E7A04 : public ::FEA496B0CE9A1169
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* B58402DE385E47F8; // 0x10
	::System::Runtime::CompilerServices::StrongBox_1<::System::Int32>* A1B0463240BEF1EF; // 0x18

	::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* A9E5046D2ED0BE67, ::System::Runtime::CompilerServices::StrongBox_1<::System::Int32>* A6F691E8639A29B3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*, ::System::Runtime::CompilerServices::StrongBox_1<::System::Int32>*))((::PBYTE)hIl2Cpp + EE2E53A32A0E7A04__CTOR_OFFSET))(this, A9E5046D2ED0BE67, A6F691E8639A29B3);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EE2E53A32A0E7A04_B0E40682D40B51C8_OFFSET))(this);
	}

	::System::Int32 FC2951E6A8FCCF08()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EE2E53A32A0E7A04_FC2951E6A8FCCF08_OFFSET))(this);
	}

	::System::Int32 A7534EF53CEEEB06(::BBF2011B6F3F80AB* F5DF2CCC7A82976F)
	{
		return ((::System::Int32(*)(::PVOID, ::BBF2011B6F3F80AB*))((::PBYTE)hIl2Cpp + EE2E53A32A0E7A04_A7534EF53CEEEB06_OFFSET))(this, F5DF2CCC7A82976F);
	}
};
