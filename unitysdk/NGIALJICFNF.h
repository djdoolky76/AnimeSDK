#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOBOGBPPEPH.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGIALJICFNF_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x161AF870)
#define NGIALJICFNF_BEKPBPLFNEA_OFFSET UNITYSDK_OFFSET(0x161AF800)
#define NGIALJICFNF_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x161AF750)
#define NGIALJICFNF_IEPMNKNIKKE_OFFSET UNITYSDK_OFFSET(0x161AF8B0)
#define NGIALJICFNF_PFLGGMFHPAF_OFFSET UNITYSDK_OFFSET(0x161AF770)
#define NGIALJICFNF_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MOLEMOLE_ZIPLINE_ZIPLINEINPUTCOMMAND__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x161AF550)
#define NGIALJICFNF_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x161AF5F0)
#define NGIALJICFNF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x161AF1F0)
#define NGIALJICFNF__CTOR_OFFSET UNITYSDK_OFFSET(0x161AF6F0)

inline static constexpr unsigned int NGIALJICFNF_TypeDefinitionIndex = 58428;

class NGIALJICFNF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KOBOGBPPEPH>* AHJCKBPDJMJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGIALJICFNF__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGIALJICFNF_TOSTRING_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::KOBOGBPPEPH>* System_Collections_Generic_IEnumerable_MoleMole_ZipLine_ZipLineInputCommand__GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::KOBOGBPPEPH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGIALJICFNF_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MOLEMOLE_ZIPLINE_ZIPLINEINPUTCOMMAND__GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGIALJICFNF_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGIALJICFNF_DCPBKDONDPA_OFFSET))(this);
	}

	::System::Void PFLGGMFHPAF(::KOBOGBPPEPH NGNMNCHABCC)
	{
		return ((::System::Void(*)(::PVOID, ::KOBOGBPPEPH))((::PBYTE)hIl2Cpp + NGIALJICFNF_PFLGGMFHPAF_OFFSET))(this, NGNMNCHABCC);
	}

	::System::Void BEKPBPLFNEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGIALJICFNF_BEKPBPLFNEA_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGIALJICFNF_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Object* IEPMNKNIKKE()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGIALJICFNF_IEPMNKNIKKE_OFFSET))(this);
	}
};
