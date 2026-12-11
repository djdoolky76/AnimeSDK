#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFAFD74660A32DA1;
namespace Proto { class FetchNewBlueprintRsp; }
namespace System { template <typename T> class Action_1; }

#define FFAFD74660A32DA1_E976E0B864F18FE1_F7A1B91C07A5CCBA_OFFSET UNITYSDK_OFFSET(0xB128AB0)
#define FFAFD74660A32DA1_E976E0B864F18FE1__CTOR_OFFSET UNITYSDK_OFFSET(0xB128AA0)

inline static constexpr unsigned int FFAFD74660A32DA1_E976E0B864F18FE1_TypeDefinitionIndex = 6413;

class FFAFD74660A32DA1_E976E0B864F18FE1 : public ::System::Object
{
public:
	::FFAFD74660A32DA1* BC616BB28EA26010; // 0x10
	::System::Action_1<::Proto::FetchNewBlueprintRsp*>* B3D271288425E9AB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E976E0B864F18FE1__CTOR_OFFSET))(this);
	}

	::System::Void F7A1B91C07A5CCBA(::Proto::FetchNewBlueprintRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::FetchNewBlueprintRsp*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_E976E0B864F18FE1_F7A1B91C07A5CCBA_OFFSET))(this, B211F7802949BF11);
	}
};
