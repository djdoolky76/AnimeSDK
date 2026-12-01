#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System { class Action; }
template <typename T1, typename T2> class KCIJJHEEDEC_2;

#define IACDMKFJNCH_GLLFJIENOBG_DDMAIIPIGCG_OFFSET UNITYSDK_OFFSET(0x11B9A620)
#define IACDMKFJNCH_GLLFJIENOBG_LMMLJLFNMOE_OFFSET UNITYSDK_OFFSET(0x11B9AC00)
#define IACDMKFJNCH_GLLFJIENOBG__CTOR_OFFSET UNITYSDK_OFFSET(0x11B9A610)

inline static constexpr unsigned int IACDMKFJNCH_GLLFJIENOBG_TypeDefinitionIndex = 52965;

class IACDMKFJNCH_GLLFJIENOBG : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Action* DIMOLDPMDPH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_GLLFJIENOBG__CTOR_OFFSET))(this);
	}

	::System::Void DDMAIIPIGCG(::KCIJJHEEDEC_2<::System::UInt32, ::System::UInt32>* GOPIEPILDJH)
	{
		return ((::System::Void(*)(::PVOID, ::KCIJJHEEDEC_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_GLLFJIENOBG_DDMAIIPIGCG_OFFSET))(this, GOPIEPILDJH);
	}

	::System::Void LMMLJLFNMOE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_GLLFJIENOBG_LMMLJLFNMOE_OFFSET))(this);
	}
};
