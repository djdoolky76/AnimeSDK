#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
template <typename T> class GOCCJOEPPPC_1;

#define MALHGKHGOPG_OMBFMKECEAP_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x15DBE3E0)
#define MALHGKHGOPG_OMBFMKECEAP__CTOR_OFFSET UNITYSDK_OFFSET(0x15DBE4E0)

inline static constexpr unsigned int MALHGKHGOPG_OMBFMKECEAP_TypeDefinitionIndex = 87085;

class MALHGKHGOPG_OMBFMKECEAP : public ::NDJMLGEEHAC
{
public:
	::GOCCJOEPPPC_1<::System::Object*>* HBLPLAFGAIM; // 0x88
	::System::Collections::Generic::Queue_1<::System::Object*>* GNKMMGBGGDI; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MALHGKHGOPG_OMBFMKECEAP__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MALHGKHGOPG_OMBFMKECEAP_ONCREATEPROPERTY_OFFSET))(this);
	}
};
