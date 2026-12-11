#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFAFD74660A32DA1;
namespace Proto { class DeleteCopiedNewBlueprintRsp; }

#define FFAFD74660A32DA1_A699C4FF9502F19E_F37C5245FDD4A483_OFFSET UNITYSDK_OFFSET(0xB128580)
#define FFAFD74660A32DA1_A699C4FF9502F19E__CTOR_OFFSET UNITYSDK_OFFSET(0xB128570)

inline static constexpr unsigned int FFAFD74660A32DA1_A699C4FF9502F19E_TypeDefinitionIndex = 6408;

class FFAFD74660A32DA1_A699C4FF9502F19E : public ::System::Object
{
public:
	::FFAFD74660A32DA1* BC616BB28EA26010; // 0x10
	::System::UInt64 BFF4B1A74605BD26; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A699C4FF9502F19E__CTOR_OFFSET))(this);
	}

	::System::Void F37C5245FDD4A483(::Proto::DeleteCopiedNewBlueprintRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::DeleteCopiedNewBlueprintRsp*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A699C4FF9502F19E_F37C5245FDD4A483_OFFSET))(this, B211F7802949BF11);
	}
};
