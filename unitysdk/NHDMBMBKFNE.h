#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class IDisposable; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NHDMBMBKFNE_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1E55C640)
#define NHDMBMBKFNE_CPPNBDCBJPF_OFFSET UNITYSDK_OFFSET(0x1E531350)
#define NHDMBMBKFNE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E557A40)
#define NHDMBMBKFNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5578C0)

inline static constexpr unsigned int NHDMBMBKFNE_TypeDefinitionIndex = 35726;

class NHDMBMBKFNE : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::IDisposable*>* EAEGIJPOKMC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHDMBMBKFNE__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHDMBMBKFNE_DISPOSE_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP(::System::Boolean BPPGDIKBOOJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NHDMBMBKFNE_CIMGJNBCKKP_OFFSET))(this, BPPGDIKBOOJ);
	}

	::System::Void CPPNBDCBJPF(::System::IDisposable* MKDDALNPKAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::IDisposable*))((::PBYTE)hIl2Cpp + NHDMBMBKFNE_CPPNBDCBJPF_OFFSET))(this, MKDDALNPKAJ);
	}
};
