#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEDKBBELBEL;
class ODOCOHDEKDM;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GIMPBNMNPKE__CTOR_OFFSET UNITYSDK_OFFSET(0x145EB670)

inline static constexpr unsigned int GIMPBNMNPKE_TypeDefinitionIndex = 73834;

class GIMPBNMNPKE : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* PDIFNMPOCBN; // 0x10
	::EEDKBBELBEL* MLANNNNDLPG; // 0x18
	::ODOCOHDEKDM* KFBPOGANABI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIMPBNMNPKE__CTOR_OFFSET))(this);
	}
};
