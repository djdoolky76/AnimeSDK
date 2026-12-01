#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDKGIHIFDHM.h"
#include "unitysdk/System/Object.h"

class APNNKJOFKCL;
class MNAMKAMBMHF;
class PEHKAFBIEOD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NJCLKJBGEIG_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1FB90540)
#define NJCLKJBGEIG_CLIFMKJFCFO_OFFSET UNITYSDK_OFFSET(0x1FB786F0)
#define NJCLKJBGEIG_PCHMCAONMEF_OFFSET UNITYSDK_OFFSET(0x1FB903D0)
#define NJCLKJBGEIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FB902F0)
#define NJCLKJBGEIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB90250)

inline static constexpr unsigned int NJCLKJBGEIG_TypeDefinitionIndex = 97963;

class NJCLKJBGEIG : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MNAMKAMBMHF*>* KJGIAPOABIJ; // 0x10
	::PEHKAFBIEOD* MLPEIDNHAKF; // 0x18
	::System::UInt32 HGCENEDMJJO; // 0x20
	::PDKGIHIFDHM LHJBGDOIBPL; // 0x24
	::System::UInt32 LLCIACPKFFN; // 0x28
	::System::Int32 PGIHMMHMHBE; // 0x2C

	::System::Void _ctor(::PEHKAFBIEOD* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::PEHKAFBIEOD*))((::PBYTE)hIl2Cpp + NJCLKJBGEIG__CTOR_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCLKJBGEIG_TOSTRING_OFFSET))(this);
	}

	::MNAMKAMBMHF* PCHMCAONMEF(::System::UInt32 OBBGDJHCNMG)
	{
		return ((::MNAMKAMBMHF*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NJCLKJBGEIG_PCHMCAONMEF_OFFSET))(this, OBBGDJHCNMG);
	}

	::APNNKJOFKCL* CLIFMKJFCFO()
	{
		return ((::APNNKJOFKCL*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCLKJBGEIG_CLIFMKJFCFO_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCLKJBGEIG_BAFJFFOCDAC_OFFSET))(this);
	}
};
