#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBNFLNHBEDN_LKIIMHGNECI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IBNFLNHBEDN_DFKFHACLCEM_BMKHGIAGKPL_OFFSET UNITYSDK_OFFSET(0x165861B0)
#define IBNFLNHBEDN_DFKFHACLCEM__CTOR_OFFSET UNITYSDK_OFFSET(0x165861A0)

inline static constexpr unsigned int IBNFLNHBEDN_DFKFHACLCEM_TypeDefinitionIndex = 76159;

class IBNFLNHBEDN_DFKFHACLCEM : public ::System::Object
{
public:
	::IBNFLNHBEDN_LKIIMHGNECI* JOKIHLJDNPP; // 0x10
	::System::Collections::Generic::HashSet_1<::System::String*>* GLCNEFCLFHO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_DFKFHACLCEM__CTOR_OFFSET))(this);
	}

	::System::Void BMKHGIAGKPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_DFKFHACLCEM_BMKHGIAGKPL_OFFSET))(this);
	}
};
