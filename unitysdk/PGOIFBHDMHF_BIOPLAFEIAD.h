#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HPJKMAGHPPF;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define PGOIFBHDMHF_BIOPLAFEIAD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1B8C18C0)
#define PGOIFBHDMHF_BIOPLAFEIAD_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1B8C1CF0)
#define PGOIFBHDMHF_BIOPLAFEIAD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1B8C19C0)
#define PGOIFBHDMHF_BIOPLAFEIAD_RESET_OFFSET UNITYSDK_OFFSET(0x1B8C1BE0)
#define PGOIFBHDMHF_BIOPLAFEIAD_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1B8C1DD0)
#define PGOIFBHDMHF_BIOPLAFEIAD__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8C18B0)

inline static constexpr unsigned int PGOIFBHDMHF_BIOPLAFEIAD_TypeDefinitionIndex = 51159;

class PGOIFBHDMHF_BIOPLAFEIAD : public ::System::Object
{
public:
	::HPJKMAGHPPF* OHNPCMHLJHL; // 0x10
	::System::Collections::Generic::IEnumerator_1<::System::Single>* OBLANGNJJAD; // 0x18
	::System::Int32 ABOGDDMNFNI; // 0x20

	::System::Void _ctor(::System::Collections::Generic::IEnumerator_1<::System::Single>* KBHDKLKEMOO, ::System::Int32 IAPGJIJIJKA, ::HPJKMAGHPPF* NKGGHENOGCD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerator_1<::System::Single>*, ::System::Int32, ::HPJKMAGHPPF*))((::PBYTE)hIl2Cpp + PGOIFBHDMHF_BIOPLAFEIAD__CTOR_OFFSET))(this, KBHDKLKEMOO, IAPGJIJIJKA, NKGGHENOGCD);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOIFBHDMHF_BIOPLAFEIAD_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOIFBHDMHF_BIOPLAFEIAD_MOVENEXT_OFFSET))(this);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOIFBHDMHF_BIOPLAFEIAD_RESET_OFFSET))(this);
	}

	::System::Single get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOIFBHDMHF_BIOPLAFEIAD_GET_CURRENT_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOIFBHDMHF_BIOPLAFEIAD_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
