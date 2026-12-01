#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EIEEKKKIDBF_FCPDHPIHJCN_BBICNCNOBAF_OFFSET UNITYSDK_OFFSET(0x19F29060)
#define EIEEKKKIDBF_FCPDHPIHJCN__CTOR_OFFSET UNITYSDK_OFFSET(0x19F29050)

inline static constexpr unsigned int EIEEKKKIDBF_FCPDHPIHJCN_TypeDefinitionIndex = 86540;

class EIEEKKKIDBF_FCPDHPIHJCN : public ::System::Object
{
public:
	::System::Action* MDFAIANHGHH; // 0x10
	::System::Action* OKPPJOCFAAD; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Int32>* GGKLJAOILMA; // 0x20
	::System::Action* LMOLEJJHCPE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIEEKKKIDBF_FCPDHPIHJCN__CTOR_OFFSET))(this);
	}

	::System::Void BBICNCNOBAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIEEKKKIDBF_FCPDHPIHJCN_BBICNCNOBAF_OFFSET))(this);
	}
};
