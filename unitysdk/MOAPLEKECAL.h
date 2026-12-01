#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOAPLEKECAL_AEOGBPLGKKC_OFFSET UNITYSDK_OFFSET(0x1232CF70)
#define MOAPLEKECAL_DJOKBBIJIBE_OFFSET UNITYSDK_OFFSET(0x1232CFD0)
#define MOAPLEKECAL_HJBOCGAJKFH_OFFSET UNITYSDK_OFFSET(0x1232D080)
#define MOAPLEKECAL_NJEDKGKFHGG_OFFSET UNITYSDK_OFFSET(0x1232CF80)
#define MOAPLEKECAL_PMHENCIJOJO_OFFSET UNITYSDK_OFFSET(0x1232CFE0)
#define MOAPLEKECAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1232CEE0)

inline static constexpr unsigned int MOAPLEKECAL_TypeDefinitionIndex = 65732;

class MOAPLEKECAL : public ::System::Object
{
public:
	::System::String* HNKPIJBBEMN; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* HAFILLMLNPE; // 0x18
	::System::UInt32 _DFIJHCNONME_k__BackingField; // 0x20

	::System::Void _ctor(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOAPLEKECAL__CTOR_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt32 AEOGBPLGKKC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAPLEKECAL_AEOGBPLGKKC_OFFSET))(this);
	}

	::System::Void NJEDKGKFHGG(::System::UInt32 EDFIIDFCGOK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOAPLEKECAL_NJEDKGKFHGG_OFFSET))(this, EDFIIDFCGOK);
	}

	::System::Void DJOKBBIJIBE(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOAPLEKECAL_DJOKBBIJIBE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PMHENCIJOJO(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOAPLEKECAL_PMHENCIJOJO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* HJBOCGAJKFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAPLEKECAL_HJBOCGAJKFH_OFFSET))(this);
	}
};
