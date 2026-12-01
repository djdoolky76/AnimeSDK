#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DAPGNALGAPE;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LBFKKPFGEAE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17E99100)
#define LBFKKPFGEAE__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E99060)

inline static constexpr unsigned int LBFKKPFGEAE_TypeDefinitionIndex = 60013;

class LBFKKPFGEAE : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::DAPGNALGAPE*>** StaticGet_CDIOKJPDLOO()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::DAPGNALGAPE*>**)Il2CppClass::FromTypeDefinitionIndex(LBFKKPFGEAE_TypeDefinitionIndex)->GetStaticField(0x54240);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LBFKKPFGEAE__CCTOR_OFFSET))();
	}

	static ::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LBFKKPFGEAE_MJPNJNDNLIE_OFFSET))();
	}
};
