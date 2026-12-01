#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
namespace System { class Action; }

#define BOABPKBOFOC_GONFPFOGPOB_OFFSET UNITYSDK_OFFSET(0x1847D0E0)
#define BOABPKBOFOC_KKKCBFKGLHI_OFFSET UNITYSDK_OFFSET(0x1847D3C0)

inline static constexpr unsigned int BOABPKBOFOC_TypeDefinitionIndex = 55673;

class BOABPKBOFOC : public ::System::Object
{
public:
	static ::System::Void GONFPFOGPOB(::JCLOKDEPJPI* HJONGEBNAHE, ::System::Int32 DCDDLJKNBDP)
	{
		return ((::System::Void(*)(::JCLOKDEPJPI*, ::System::Int32))((::PBYTE)hIl2Cpp + BOABPKBOFOC_GONFPFOGPOB_OFFSET))(HJONGEBNAHE, DCDDLJKNBDP);
	}

	static ::System::Void KKKCBFKGLHI(::System::Int32 DCDDLJKNBDP, ::System::Action* KJPBGCCIAPC)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + BOABPKBOFOC_KKKCBFKGLHI_OFFSET))(DCDDLJKNBDP, KJPBGCCIAPC);
	}
};
