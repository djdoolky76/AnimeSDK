#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MDDDAACOCBI;
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MDDDAACOCBI_FIJECDAPMKG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1B007F70)
#define MDDDAACOCBI_FIJECDAPMKG_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_SINGLE__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1B0082A0)
#define MDDDAACOCBI_FIJECDAPMKG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1B0081F0)
#define MDDDAACOCBI_FIJECDAPMKG_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1B008340)
#define MDDDAACOCBI_FIJECDAPMKG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1B008250)
#define MDDDAACOCBI_FIJECDAPMKG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1B008200)
#define MDDDAACOCBI_FIJECDAPMKG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1B007F60)
#define MDDDAACOCBI_FIJECDAPMKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1B007F40)

inline static constexpr unsigned int MDDDAACOCBI_FIJECDAPMKG_TypeDefinitionIndex = 61564;

class MDDDAACOCBI_FIJECDAPMKG : public ::System::Object
{
public:
	::MDDDAACOCBI* FNBOEMNMCMG; // 0x10
	::System::Single EAMJKMCILJH; // 0x18
	::System::Single HNADDAHLIFJ; // 0x1C
	::System::Int32 GPHBJPEINOF; // 0x20
	::System::Single JDGPOCBBICN; // 0x24
	::System::Int32 LMCLMICIOFP; // 0x28
	::System::Single FJMPMHKJCIA; // 0x2C
	::System::Int32 KDGLIEKCDJB; // 0x30
	::System::Single KAALCDGALDE; // 0x34
	::System::Single DCMHGAOCGMF; // 0x38
	::System::Int32 KDJCFDLEBCI; // 0x3C
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Int32 NNPAOKKHCLG; // 0x44
	::System::Int32 GGNKNCLHJIE; // 0x48
	::System::Int32 BOLCABCGGAD; // 0x4C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDDDAACOCBI_FIJECDAPMKG__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDDAACOCBI_FIJECDAPMKG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDDAACOCBI_FIJECDAPMKG_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDDAACOCBI_FIJECDAPMKG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDDAACOCBI_FIJECDAPMKG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDDAACOCBI_FIJECDAPMKG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* System_Collections_Generic_IEnumerable_System_Single__GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDDAACOCBI_FIJECDAPMKG_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_SINGLE__GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDDAACOCBI_FIJECDAPMKG_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}
};
