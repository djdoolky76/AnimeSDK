#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFAFD74660A32DA1;
namespace Proto { class RenameNewBlueprintRsp; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FFAFD74660A32DA1_E943BF2B332A4045_B9312BCA579C3633_OFFSET UNITYSDK_OFFSET(0xB128D10)
#define FFAFD74660A32DA1_E943BF2B332A4045__CTOR_OFFSET UNITYSDK_OFFSET(0xB128D00)

inline static constexpr unsigned int FFAFD74660A32DA1_E943BF2B332A4045_TypeDefinitionIndex = 6414;

class FFAFD74660A32DA1_E943BF2B332A4045 : public ::System::Object
{
public:
	::System::Action_1<::Proto::RenameNewBlueprintRsp*>* B3D271288425E9AB; // 0x10
	::System::String* EB34D4314976874B; // 0x18
	::FFAFD74660A32DA1* BC616BB28EA26010; // 0x20
	::System::UInt64 BFF4B1A74605BD26; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E943BF2B332A4045__CTOR_OFFSET))(this);
	}

	::System::Void B9312BCA579C3633(::Proto::RenameNewBlueprintRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::RenameNewBlueprintRsp*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E943BF2B332A4045_B9312BCA579C3633_OFFSET))(this, B211F7802949BF11);
	}
};
