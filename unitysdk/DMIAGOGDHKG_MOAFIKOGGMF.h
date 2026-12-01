#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class DOODBHAMHGI;
class HMNKMPGFDEL;
namespace System { template <typename T> class Action_1; }

#define DMIAGOGDHKG_MOAFIKOGGMF_BLFAGGDJACK_OFFSET UNITYSDK_OFFSET(0x196569A0)
#define DMIAGOGDHKG_MOAFIKOGGMF_NIMBLHMHMMB_OFFSET UNITYSDK_OFFSET(0x196572A0)
#define DMIAGOGDHKG_MOAFIKOGGMF__CTOR_OFFSET UNITYSDK_OFFSET(0x19656990)

inline static constexpr unsigned int DMIAGOGDHKG_MOAFIKOGGMF_TypeDefinitionIndex = 67148;

class DMIAGOGDHKG_MOAFIKOGGMF : public ::System::Object
{
public:
	::System::Action_1<::Foundation::AssetPath>* GDOGEABLGGD; // 0x10
	::HMNKMPGFDEL* OFBPAKBGPOJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIAGOGDHKG_MOAFIKOGGMF__CTOR_OFFSET))(this);
	}

	::System::Void BLFAGGDJACK(::DOODBHAMHGI* BJHEMCAHKIE)
	{
		return ((::System::Void(*)(::PVOID, ::DOODBHAMHGI*))((::PBYTE)hIl2Cpp + DMIAGOGDHKG_MOAFIKOGGMF_BLFAGGDJACK_OFFSET))(this, BJHEMCAHKIE);
	}

	::System::Void NIMBLHMHMMB(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + DMIAGOGDHKG_MOAFIKOGGMF_NIMBLHMHMMB_OFFSET))(this, PNMFOKAHPHG);
	}
};
