#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Album/TransferTaskType.h"

namespace AB1C80103C829350 { class A8B07F429E2B6379; }
namespace AB1C80103C829350 { class B50E385D8B35335D; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define B9C6B4A2BA5526B4__CTOR_OFFSET UNITYSDK_OFFSET(0xC5CC400)

inline static constexpr unsigned int B9C6B4A2BA5526B4_TypeDefinitionIndex = 13376;

class B9C6B4A2BA5526B4 : public ::System::Object
{
public:
	::AB1C80103C829350::A8B07F429E2B6379* E588C3DA2AC1DA43; // 0x10
	::Il2CppArray<::System::Byte>* E3EEEC776651BD40; // 0x18
	::AB1C80103C829350::B50E385D8B35335D* B4AB958A835F9F99; // 0x20
	::System::String* E086D13D9135D322; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* B168E936033644AF; // 0x30
	::System::String* A8EFAED43BCB3522; // 0x38
	::System::UInt32 FAA96D29E8F71A1D; // 0x40
	::miHoYo::HYG::Album::TransferTaskType B0285FBDBF2B5D92; // 0x44
	::System::Boolean FA7207CA118470F9; // 0x48
	::System::Boolean FFDA85D4CC91CE59; // 0x49

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9C6B4A2BA5526B4__CTOR_OFFSET))(this);
	}
};
