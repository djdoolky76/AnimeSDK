#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFAFD74660A32DA1;
namespace Proto { class ImportNewBlueprintRsp; }
namespace System { class String; }

#define FFAFD74660A32DA1_B4F96DA591CC5EEE_F3212B737DF659D9_OFFSET UNITYSDK_OFFSET(0xB1280E0)
#define FFAFD74660A32DA1_B4F96DA591CC5EEE__CTOR_OFFSET UNITYSDK_OFFSET(0xB1280D0)

inline static constexpr unsigned int FFAFD74660A32DA1_B4F96DA591CC5EEE_TypeDefinitionIndex = 6405;

class FFAFD74660A32DA1_B4F96DA591CC5EEE : public ::System::Object
{
public:
	::FFAFD74660A32DA1* BC616BB28EA26010; // 0x10
	::System::String* ACFD6DF5C0BB675F; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B4F96DA591CC5EEE__CTOR_OFFSET))(this);
	}

	::System::Void F3212B737DF659D9(::Proto::ImportNewBlueprintRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ImportNewBlueprintRsp*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B4F96DA591CC5EEE_F3212B737DF659D9_OFFSET))(this, B211F7802949BF11);
	}
};
