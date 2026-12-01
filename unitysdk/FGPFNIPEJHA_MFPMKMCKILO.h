#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OPMHPKDOLGA;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FGPFNIPEJHA_MFPMKMCKILO_JFOPMBGIMEO_OFFSET UNITYSDK_OFFSET(0x138695E0)
#define FGPFNIPEJHA_MFPMKMCKILO__CTOR_OFFSET UNITYSDK_OFFSET(0x138695D0)

inline static constexpr unsigned int FGPFNIPEJHA_MFPMKMCKILO_TypeDefinitionIndex = 47550;

class FGPFNIPEJHA_MFPMKMCKILO : public ::System::Object
{
public:
	::System::Action* CPOOCFCINDD; // 0x10
	::System::Collections::Generic::List_1<::OPMHPKDOLGA*>* DIBLJBCMEFA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPFNIPEJHA_MFPMKMCKILO__CTOR_OFFSET))(this);
	}

	::System::Void JFOPMBGIMEO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPFNIPEJHA_MFPMKMCKILO_JFOPMBGIMEO_OFFSET))(this);
	}
};
