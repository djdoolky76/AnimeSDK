#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFAFD74660A32DA1;
namespace Proto { class DeleteNewBlueprintRsp; }
namespace System { template <typename T> class Action_1; }

#define FFAFD74660A32DA1_E416A537024A5CEC_E409522ADDA20AA5_OFFSET UNITYSDK_OFFSET(0xB128F50)
#define FFAFD74660A32DA1_E416A537024A5CEC__CTOR_OFFSET UNITYSDK_OFFSET(0xB128F40)

inline static constexpr unsigned int FFAFD74660A32DA1_E416A537024A5CEC_TypeDefinitionIndex = 6415;

class FFAFD74660A32DA1_E416A537024A5CEC : public ::System::Object
{
public:
	::FFAFD74660A32DA1* BC616BB28EA26010; // 0x10
	::System::Action_1<::Proto::DeleteNewBlueprintRsp*>* B3D271288425E9AB; // 0x18
	::System::UInt64 BFF4B1A74605BD26; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E416A537024A5CEC__CTOR_OFFSET))(this);
	}

	::System::Void E409522ADDA20AA5(::Proto::DeleteNewBlueprintRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::DeleteNewBlueprintRsp*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E416A537024A5CEC_E409522ADDA20AA5_OFFSET))(this, B211F7802949BF11);
	}
};
